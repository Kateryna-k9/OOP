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

    
    
    void createFile() const;
    void loadData();
    void saveData() const;

    
    void showVector() const;
    void sortVector();

    
    void showLists() const;
    void mergeLists();

    
    void showStudents() const;
    void addStudent(const char* name, const int grade);
    int countStudents() const;
};

void showMenu();