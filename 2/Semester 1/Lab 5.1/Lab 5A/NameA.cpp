#include "NameA.h"

NAME::NAME() {
    *name = '\0';
}

NAME::NAME(const char* str) {
    setName(str);
}

void NAME::setName(const char* str) {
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

const char* NAME::getName() const {
    return name;
}

void NAME::get() const {
    cout << name;
}

bool NAME::operator<(const NAME& ob) const {
    const char* p1 = name;
    const char* p2 = ob.name;

    while (*p1 != '\0' && *p1 == *p2) {
        p1++;
        p2++;
    }

    return *p1 < *p2;
}