#include "NumberA.h"

NUMBER::NUMBER() {
    *number = '\0';
}

NUMBER::NUMBER(const char* str) {
    setNumber(str);
}

void NUMBER::setNumber(const char* str) {
    if (str == nullptr || *str == '\0')
        throw "Phone number cannot be empty!";

    int length = 0;

    while (*(str + length) != '\0')
        length++;

    if (length >= 20)
        throw "Phone number is too long!";

    for (int i = 0; i < length; i++) {
        if (i == 0 && *(str + i) == '+')
            continue;

        if (*(str + i) < '0' || *(str + i) > '9')
            throw "Invalid phone number!";
    }

    if (length == 1 && *str == '+')
        throw "Invalid phone number!";

    for (int i = 0; i <= length; i++) {
        *(number + i) = *(str + i);
    }
}

const char* NUMBER::getNumber() const {
    return number;
}

void NUMBER::get() const {
    cout << number;
}