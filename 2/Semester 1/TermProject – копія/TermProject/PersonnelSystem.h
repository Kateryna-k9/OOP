
#pragma once

#include "Team.h"
#include "Employee.h"
#include "Manager.h"
#include "Expert.h"
#include "Statistics.h"
#include <vector>
#include <list>
#include <map>
#include <set>

using namespace std;

class PersonnelSystem
{
private:
    Team** records;
    int count;
    int capacity;

    void expand();

    bool hasText(const char* value) const;
    void validateTeam(const Team& record) const;

    bool sameText(const char* first, const char* second) const;

    void readBinaryText(std::ifstream& in, char* text, int maxSize) const;

public:
    PersonnelSystem();
    ~PersonnelSystem();

    PersonnelSystem(const PersonnelSystem& ob) = delete;
    PersonnelSystem& operator=(const PersonnelSystem& ob) = delete;

    void add(const Employee& emp);
    void add(const Manager& manager);
    void add(const Expert& expert);

    void removeRecord(int index);

    void updateRecord(int index, const Employee& employee);
    void updateRecord(int index, const Manager& manager);
    void updateRecord(int index, const Expert& expert);

    int getCount() const;
    Team* getRecord(int index);
    const Team* getRecord(int index) const;

   vector<const Team*> getRecordsVector() const;
   list<const Manager*> getManagersList() const;
   map<int, int> getPersonnelCountByType() const;
   set<double> getUniqueSalaries() const;

   vector<double> getSortedSalaries() const;
   const Manager* findFirstActiveManager() const;
   int countActiveManagers() const;
   vector<const Team*> getSortedRecordsByName() const;
   const Team* findRecordByFullName(const char* fullName) const;
   vector<const Team*> findRecordsByTeam(const char* teamName) const;
   vector<const Expert*> findExpertsBySpecialization(
       const char* specialization) const;

    Team& operator[](int index);
    const Team& operator[](int index) const;

    void collectSalaryStatistics(Statistics<double>& stats) const;

    void saveToTextFile(const char* filename) const;
    void loadFromTextFile(const char* filename);
    void saveToBinaryFile(const char* filename) const;
    void loadFromBinaryFile(const char* filename);
};
