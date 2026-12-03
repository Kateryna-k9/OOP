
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
    validateTeam(emp);

    if (!hasText(emp.getFullName()) ||
        !hasText(emp.getPosition()))
    {
        throw std::invalid_argument("Incomplete employee data!");
    }

    expand();

    *(records + count) = new Employee(emp);
    count++;
}

void PersonnelSystem::add(const Manager& manager)
{
    validateTeam(manager);

    if (!hasText(manager.getFullName()) ||
        !hasText(manager.getSkills()) ||
        !hasText(manager.getWorkStatus()))
    {
        throw std::invalid_argument("Incomplete manager data!");
    }

    expand();

    *(records + count) = new Manager(manager);
    count++;
}

void PersonnelSystem::add(const Expert& expert)
{
    validateTeam(expert);

    if (!hasText(expert.getFullName()) ||
        !hasText(expert.getSpecialization()) ||
        !hasText(expert.getFunctions()))
    {
        throw std::invalid_argument("Incomplete expert data!");
    }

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

bool PersonnelSystem::hasText(const char* value) const
{
    if (value == nullptr)
        return false;

    while (*value != '\0')
    {
        if (*value != ' ' && *value != '\t')
            return true;

        value++;
    }

    return false;
}

void PersonnelSystem::validateTeam(const Team& record) const
{
    if (!hasText(record.getName()) ||
        !hasText(record.getProject()) ||
        !hasText(record.getLeader()))
    {
        throw std::invalid_argument("Incomplete team data!");
    }
}
