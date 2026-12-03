
#include "PersonnelNameSearch.h"
#include "PersonnelNameComparator.h"
#include <stdexcept>

using namespace std;

PersonnelNameSearch::PersonnelNameSearch(const char* name)
{
    if (name == nullptr)
        throw invalid_argument("Invalid full name!");

    int length = 0;
    bool hasCharacters = false;

    while (*(name + length) != '\0')
    {
        if (length >= 99)
            throw invalid_argument("Full name is too long!");

        if (*(name + length) != ' ' &&
            *(name + length) != '\t' &&
            *(name + length) != '\n')
        {
            hasCharacters = true;
        }

        *(fullName + length) = *(name + length);
        length++;
    }

    if (!hasCharacters)
        throw invalid_argument("Invalid full name!");

    *(fullName + length) = '\0';
}

bool PersonnelNameSearch::operator()(
    const Team* record) const
{
    PersonnelNameComparator comparator;

    const char* currentName = comparator.getFullName(record);
    const char* searchName = fullName;

    while (*currentName != '\0' &&
        *searchName != '\0')
    {
        if (*currentName != *searchName)
            return false;

        currentName++;
        searchName++;
    }

    return *currentName == *searchName;
}
