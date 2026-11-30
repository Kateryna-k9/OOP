#pragma once

#include <iostream>
using namespace std;

class Name {
private:
    char name[30];

public:
    Name();
    Name(const char* str);

    void setName(const char* str);
    const char* getName() const;

    bool operator<(const Name& ob) const;
};