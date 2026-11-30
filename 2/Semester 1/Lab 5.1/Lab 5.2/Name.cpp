#include "Name.h"

Name::Name() {
    *name = '\0';
}

Name::Name(const char* str) {
    setName(str);
}

void Name::setName(const char* str) {
    if (str == nullptr || *str == '\0')
        throw "Name cannot be empty!";

    int length = 0;

    while (*(str + length) != '\0')
        length++;

    if (length >= 30)
        throw "Name is too long!";

    for (int i = 0; i <= length; i++) {
        *(name + i) = *(str + i);
    }
}

const char* Name::getName() const {
    return name;
}

bool Name::operator<(const Name& ob) const {
    const char* p1 = name;
    const char* p2 = ob.name;

    while (*p1 != '\0' && *p1 == *p2) {
        p1++;
        p2++;
    }

    return *p1 < *p2;
}