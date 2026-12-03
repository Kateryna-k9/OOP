
#include "PersonnelNameComparator.h"
#include "Employee.h"
#include "Manager.h"
#include "Expert.h"

const char* PersonnelNameComparator::getFullName(
    const Team* record) const
{
    if (record == nullptr)
        return "";

    const Employee* emp =
        dynamic_cast<const Employee*>(record);

    if (emp != nullptr)
        return emp->getFullName();

    const Manager* manager =
        dynamic_cast<const Manager*>(record);

    if (manager != nullptr)
        return manager->getFullName();

    const Expert* expert =
        dynamic_cast<const Expert*>(record);

    if (expert != nullptr)
        return expert->getFullName();

    return "";
}

bool PersonnelNameComparator::operator()(
    const Team* first, const Team* second) const
{
    const char* name1 = getFullName(first);
    const char* name2 = getFullName(second);

    while (*name1 != '\0' && *name2 != '\0')
    {
        if (*name1 < *name2)
            return true;

        if (*name1 > *name2)
            return false;

        name1++;
        name2++;
    }

    return *name1 < *name2;
}
