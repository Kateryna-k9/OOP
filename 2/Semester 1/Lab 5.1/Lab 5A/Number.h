#pragma once

#include <iostream>
using namespace std;

class NUMBER {
private:
    char number[20];

public:
    NUMBER();
    NUMBER(const char* str);

    void setNumber(const char* str);
    const char* getNumber() const;

    void get() const;
};