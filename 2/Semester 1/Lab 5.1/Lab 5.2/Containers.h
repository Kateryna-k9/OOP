#pragma once

#include <iostream>
#include <vector>
#include <list>
#include <map>
#include "Name.h"

using namespace std;

class Containers {
private:
    vector<int> numbers;
    list<int> list1;
    list<int> list2;
    map<Name, int> students;

public:
    Containers();

    // Working with files
    void loadData();
    void saveData() const;

    // Task 1 - vector
    void showVector() const;
    void sortVector();

    // Task 2 - list
    void showLists() const;
    void mergeLists();

    // Task 3 - map
    void showStudents() const;
    void addStudent(const char* name, const int grade);
    int countStudents() const;
};

void showMenu();