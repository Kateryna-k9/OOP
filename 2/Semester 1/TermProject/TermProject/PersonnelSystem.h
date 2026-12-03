
#pragma once

#include "Team.h"
#include "Employee.h"
#include "Manager.h"
#include "Expert.h"

class PersonnelSystem
{
private:
    Team** records;
    int count;
    int capacity;

    void expand();

    bool hasText(const char* value) const;
    void validateTeam(const Team& record) const;

public:
    PersonnelSystem();
    ~PersonnelSystem();

    PersonnelSystem(const PersonnelSystem& ob) = delete;
    PersonnelSystem& operator=(const PersonnelSystem& ob) = delete;

    void add(const Employee& emp);
    void add(const Manager& manager);
    void add(const Expert& expert);

    int getCount() const;
    Team* getRecord(int index);
    const Team* getRecord(int index) const;


    Team& operator[](int index);
    const Team& operator[](int index) const;

};
