#include "PersonnelSystem.h"
#include "PersonnelNameComparator.h"
#include "PersonnelNameSearch.h"
#include <fstream>
#include <stdexcept>
#include <algorithm>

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

bool isActiveManagerRecord(const Manager* manager)
{
    return manager != nullptr && manager->isActive();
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

void PersonnelSystem::saveToTextFile(const char* filename) const
{
    if (filename == nullptr || *filename == '\0')
        throw std::invalid_argument("Invalid file name!");

    std::ofstream out(filename);

    if (!out.is_open())
        throw std::runtime_error("Cannot open file for writing!");

    out.precision(17);

    out << count << std::endl;

    for (int i = 0; i < count; i++)
    {
        const Team* record = getRecord(i);
        record->writeToTextFile(out);
    }

    out.close();

    if (!out)
        throw std::runtime_error("Error writing text file!");
}

bool PersonnelSystem::sameText(const char* first,
    const char* second) const
{
    if (first == nullptr || second == nullptr)
        return false;

    while (*first != '\0' && *second != '\0')
    {
        if (*first != *second)
            return false;

        first++;
        second++;
    }

    return *first == *second;
}

void PersonnelSystem::loadFromTextFile(const char* filename)
{
    if (filename == nullptr || *filename == '\0')
        throw std::invalid_argument("Invalid file name!");

    std::ifstream in(filename);

    if (!in.is_open())
        throw std::runtime_error("Cannot open file for reading!");

    int fileCount;
    char endLine;

    if (!(in >> fileCount) || fileCount < 0 ||
        !in.get(endLine) || endLine != '\n')
    {
        throw std::runtime_error("Invalid record count!");
    }


    PersonnelSystem temp;

    for (int i = 0; i < fileCount; i++)
    {
        char type[30];
        char teamName[50];
        char project[50];
        char leader[50];
        char fullName[100];

        if (!in.getline(type, 30) ||
            !in.getline(teamName, 50) ||
            !in.getline(project, 50) ||
            !in.getline(leader, 50) ||
            !in.getline(fullName, 100))
        {
            throw std::runtime_error("Incomplete text file!");
        }

        if (sameText(type, "Employee"))
        {
            char position[50];
            double salary;

            if (!in.getline(position, 50) ||
                !(in >> salary) ||
                !in.get(endLine) || endLine != '\n')
            {
                throw std::runtime_error(
                    "Invalid employee data!");
            }

            Employee emp(teamName, project, leader,
                fullName, position, salary);

            temp.add(emp);
        }
        else if (sameText(type, "Manager"))
        {
            char skills[150];
            char workStatus[30];

            if (!in.getline(skills, 150) ||
                !in.getline(workStatus, 30))
            {
                throw std::runtime_error(
                    "Invalid manager data!");
            }

            Manager manager(teamName, project, leader,
                fullName, skills, workStatus);

            temp.add(manager);
        }
        else if (sameText(type, "Expert"))
        {
            char specialization[100];
            char functions[150];

            if (!in.getline(specialization, 100) ||
                !in.getline(functions, 150))
            {
                throw std::runtime_error(
                    "Invalid expert data!");
            }

            Expert expert(teamName, project, leader,
                fullName, specialization, functions);

            temp.add(expert);
        }
        else
        {
            throw std::runtime_error("Unknown record type!");
        }
    }

    char extra;

    if (in.get(extra))
        throw std::runtime_error("Extra data in text file!");

    if (!in.eof())
        throw std::runtime_error("Error reading text file!");

    in.close();

    Team** oldRecords = records;
    int oldCount = count;
    int oldCapacity = capacity;

    records = temp.records;
    count = temp.count;
    capacity = temp.capacity;

    temp.records = oldRecords;
    temp.count = oldCount;
    temp.capacity = oldCapacity;
}

void PersonnelSystem::saveToBinaryFile(const char* filename) const
{
    if (filename == nullptr || *filename == '\0')
        throw std::invalid_argument("Invalid file name!");

    std::ofstream out(filename, std::ios::binary);

    if (!out.is_open())
        throw std::runtime_error("Cannot open binary file for writing!");

    out.write((const char*)&count, sizeof(count));

    for (int i = 0; i < count; i++)
    {
        const Team* record = getRecord(i);

        record->writeToBinaryFile(out);
    }

    if (!out)
        throw std::runtime_error("Error writing binary file!");

    out.close();

    if (!out)
        throw std::runtime_error("Error closing binary file!");
}

void PersonnelSystem::readBinaryText(
    std::ifstream& in, char* text, int maxSize) const
{
    int length;

    if (!in.read((char*)&length, sizeof(length)))
        throw std::runtime_error("Incomplete binary text data!");

    if (length < 0 || length >= maxSize)
        throw std::runtime_error("Invalid binary text length!");

    if (!in.read(text, length))
        throw std::runtime_error("Incomplete binary text data!");

    *(text + length) = '\0';
}

void PersonnelSystem::loadFromBinaryFile(const char* filename)
{
    if (filename == nullptr || *filename == '\0')
        throw std::invalid_argument("Invalid file name!");

    std::ifstream in(filename, std::ios::binary);

    if (!in.is_open())
        throw std::runtime_error(
            "Cannot open binary file for reading!");

    int fileCount;

    
    if (!in.read((char*)&fileCount, sizeof(fileCount))
        || fileCount < 0)
    {
        throw std::runtime_error("Invalid binary record count!");
    }

   
    PersonnelSystem temp;

    for (int i = 0; i < fileCount; i++)
    {
        int type;

        if (!in.read((char*)&type, sizeof(type)))
            throw std::runtime_error("Incomplete binary file!");

        char teamName[50];
        char project[50];
        char leader[50];
        char fullName[100];

       
        readBinaryText(in, teamName, 50);
        readBinaryText(in, project, 50);
        readBinaryText(in, leader, 50);
        readBinaryText(in, fullName, 100);

        if (type == 1)
        {
           
            char position[50];
            double salary;

            readBinaryText(in, position, 50);

            if (!in.read((char*)&salary, sizeof(salary)))
                throw std::runtime_error(
                    "Invalid binary employee data!");

            Employee emp(teamName, project, leader,
                fullName, position, salary);

            temp.add(emp);
        }
        else if (type == 2)
        {
            
            char skills[150];
            char workStatus[30];

            readBinaryText(in, skills, 150);
            readBinaryText(in, workStatus, 30);

            Manager manager(teamName, project, leader,
                fullName, skills, workStatus);

            temp.add(manager);
        }
        else if (type == 3)
        {
            
            char specialization[100];
            char functions[150];

            readBinaryText(in, specialization, 100);
            readBinaryText(in, functions, 150);

            Expert expert(teamName, project, leader,
                fullName, specialization, functions);

            temp.add(expert);
        }
        else
        {
            throw std::runtime_error(
                "Unknown binary record type!");
        }
    }

   
    char extra;

    if (in.get(extra))
        throw std::runtime_error("Extra data in binary file!");

    if (!in.eof())
        throw std::runtime_error("Error reading binary file!");

    in.close();

    
    Team** oldRecords = records;
    int oldCount = count;
    int oldCapacity = capacity;

    records = temp.records;
    count = temp.count;
    capacity = temp.capacity;

    temp.records = oldRecords;
    temp.count = oldCount;
    temp.capacity = oldCapacity;
}

void PersonnelSystem::collectSalaryStatistics(
    Statistics<double>& stats) const
{
    stats.clear();

    for (int i = 0; i < count; i++)
    {
        const Team* record = getRecord(i);

        const Employee* emp =
            dynamic_cast<const Employee*>(record);

        if (emp != nullptr)
        {
            stats.addValue(emp->getSalary());
        }
    }
}

vector<const Team*> PersonnelSystem::getRecordsVector() const
{
    vector<const Team*> result;

    for (int i = 0; i < count; i++)
    {
        result.push_back(getRecord(i));
    }

    return result;
}

list<const Manager*> PersonnelSystem::getManagersList() const
{
    list<const Manager*> result;

    for (int i = 0; i < count; i++)
    {
        const Team* record = getRecord(i);

        const Manager* manager =
            dynamic_cast<const Manager*>(record);

        if (manager != nullptr)
        {
            result.push_back(manager);
        }
    }

    return result;
}

map<int, int> PersonnelSystem::getPersonnelCountByType() const
{
    map<int, int> result;

    result[1] = 0;  // Employee
    result[2] = 0;  // Manager
    result[3] = 0;  // Expert

    for (int i = 0; i < count; i++)
    {
        const Team* record = getRecord(i);

        if (dynamic_cast<const Employee*>(record) != nullptr)
        {
            result[1]++;
        }
        else if (dynamic_cast<const Manager*>(record) != nullptr)
        {
            result[2]++;
        }
        else if (dynamic_cast<const Expert*>(record) != nullptr)
        {
            result[3]++;
        }
    }

    return result;
}

set<double> PersonnelSystem::getUniqueSalaries() const
{
    set<double> salaries;

    for (int i = 0; i < count; i++)
    {
        const Team* record = getRecord(i);

        const Employee* emp =
            dynamic_cast<const Employee*>(record);

        if (emp != nullptr)
        {
            salaries.insert(emp->getSalary());
        }
    }

    return salaries;
}

vector<double> PersonnelSystem::getSortedSalaries() const
{
    vector<double> salaries;

    
    for (int i = 0; i < count; i++)
    {
        const Team* record = getRecord(i);

        const Employee* emp =
            dynamic_cast<const Employee*>(record);

        if (emp != nullptr)
        {
            salaries.push_back(emp->getSalary());
        }
    }

    
    sort(salaries.begin(), salaries.end());

    return salaries;
}

const Manager* PersonnelSystem::findFirstActiveManager() const
{
    list<const Manager*> managers = getManagersList();

    auto it = find_if(
        managers.begin(),
        managers.end(),
        isActiveManagerRecord
    );

    if (it == managers.end())
        return nullptr;

    return *it;
}

int PersonnelSystem::countActiveManagers() const
{
    list<const Manager*> managers = getManagersList();

    int activeCount = count_if(
        managers.begin(),
        managers.end(),
        isActiveManagerRecord
    );

    return activeCount;
}

vector<const Team*> PersonnelSystem::getSortedRecordsByName() const
{
    vector<const Team*> result = getRecordsVector();

    sort(result.begin(), result.end(),
        PersonnelNameComparator());

    return result;
}

void PersonnelSystem::removeRecord(int index)
{
    if (index < 0 || index >= count)
        throw out_of_range("Invalid record index!");
    
    delete* (records + index);

    for (int i = index; i < count - 1; i++)
    {
        *(records + i) = *(records + i + 1);
    }

    count--;

    *(records + count) = nullptr;
}

void PersonnelSystem::updateRecord(
    int index, const Employee& employee)
{
    if (index < 0 || index >= count)
        throw out_of_range("Invalid record index!");

    Employee* current =
        dynamic_cast<Employee*>(*(records + index));

    if (current == nullptr)
        throw invalid_argument("Record type mismatch!");

    Employee checked(
        employee.getName(),
        employee.getProject(),
        employee.getLeader(),
        employee.getFullName(),
        employee.getPosition(),
        employee.getSalary()
    );

    *current = checked;
}

void PersonnelSystem::updateRecord(
    int index, const Manager& manager)
{
    if (index < 0 || index >= count)
        throw out_of_range("Invalid record index!");

    Manager* current =
        dynamic_cast<Manager*>(*(records + index));

    if (current == nullptr)
        throw invalid_argument("Record type mismatch!");

    Manager checked(
        manager.getName(),
        manager.getProject(),
        manager.getLeader(),
        manager.getFullName(),
        manager.getSkills(),
        manager.getWorkStatus()
    );

    *current = checked;
}

void PersonnelSystem::updateRecord(
    int index, const Expert& expert)
{
    if (index < 0 || index >= count)
        throw out_of_range("Invalid record index!");

    Expert* current =
        dynamic_cast<Expert*>(*(records + index));

    if (current == nullptr)
        throw invalid_argument("Record type mismatch!");

    Expert checked(
        expert.getName(),
        expert.getProject(),
        expert.getLeader(),
        expert.getFullName(),
        expert.getSpecialization(),
        expert.getFunctions()
    );

    *current = checked;
}

const Team* PersonnelSystem::findRecordByFullName(
    const char* fullName) const
{
    vector<const Team*> personnel = getRecordsVector();

    auto it = find_if(
        personnel.begin(),
        personnel.end(),
        PersonnelNameSearch(fullName)
    );

    if (it == personnel.end())
        return nullptr;

    return *it;
}

vector<const Team*> PersonnelSystem::findRecordsByTeam(
    const char* teamName) const
{
    if (!hasText(teamName))
        throw invalid_argument("Invalid team name!");

    vector<const Team*> result;

    for (int i = 0; i < count; i++)
    {
        const Team* record = getRecord(i);

        if (sameText(record->getName(), teamName))
        {
            result.push_back(record);
        }
    }

    return result;
}

vector<const Expert*> PersonnelSystem::findExpertsBySpecialization(
    const char* specialization) const
{
    if (!hasText(specialization))
        throw invalid_argument("Invalid specialization!");

    vector<const Expert*> result;

    for (int i = 0; i < count; i++)
    {
        const Team* record = getRecord(i);

        const Expert* expert =
            dynamic_cast<const Expert*>(record);

        if (expert != nullptr)
        {
            if ((*expert)(specialization))
            {
                result.push_back(expert);
            }
        }
    }

    return result;
}

