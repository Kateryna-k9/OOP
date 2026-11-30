#pragma once

#include <iostream>
using namespace std;

class NAME {
private:
    char name[30];

public:
    NAME();
    NAME(const char* str);

    void setName(const char* str);
    const char* getName() const;

    void get() const;

    bool operator<(const NAME& ob) const;
};