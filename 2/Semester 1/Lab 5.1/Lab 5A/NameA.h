#pragma once

#include <iostream>
#include <map>
#include "NumberA.h"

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

void createFile();

void loadData(map<NAME, NUMBER>& contacts);

void saveData(const map<NAME, NUMBER>& contacts);

void showContacts(const map<NAME, NUMBER>& contacts);

void searchContact(const map<NAME, NUMBER>& contacts,
    const char* name);

void showByLetter(const map<NAME, NUMBER>& contacts,
    const char letter);

void deleteByLetter(map<NAME, NUMBER>& contacts,
    const char letter);

void showMenu();