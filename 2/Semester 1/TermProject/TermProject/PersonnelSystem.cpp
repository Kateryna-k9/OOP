
#include "PersonnelSystem.h"
#include <stdexcept>

using namespace std;

PersonnelSystem::PersonnelSystem()
{
    count = 0;
    capacity = 2;
    records = new Team * [capacity];
}

PersonnelSystem::~PersonnelSystem()
{
    for (int i = 0; i < count; i++)
    {
        delete* (records + i);
    }

    delete[] records;
}

void PersonnelSystem::expand()
{
    if (count < capacity)
        return;

    int newCapacity = capacity * 2;

    Team** temp = new Team * [newCapacity];

    for (int i = 0; i < count; i++)
    {
        *(temp + i) = *(records + i);
    }

    delete[] records;

    records = temp;
    capacity = newCapacity;
}

void PersonnelSystem::add(const Employee& emp)
{
    expand();

    *(records + count) = new Employee(emp);
    count++;
}

void PersonnelSystem::add(const Manager& manager)
{
    expand();

    *(records + count) = new Manager(manager);
    count++;
}

void PersonnelSystem::add(const Expert& expert)
{
    expand();

    *(records + count) = new Expert(expert);
    count++;
}

int PersonnelSystem::getCount() const
{
    return count;
}

Team* PersonnelSystem::getRecord(int index)
{
    if (index < 0 || index >= count)
        throw out_of_range("Invalid record index!");

    return *(records + index);
}

const Team* PersonnelSystem::getRecord(int index) const
{
    if (index < 0 || index >= count)
        throw out_of_range("Invalid record index!");

    return *(records + index);
}

Team& PersonnelSystem::operator[](int index)
{
    return *getRecord(index);
}

const Team& PersonnelSystem::operator[](int index) const
{
    return *getRecord(index);
}
