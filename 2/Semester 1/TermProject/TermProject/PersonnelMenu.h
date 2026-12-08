
#pragma once

#include "PersonnelSystem.h"

class PersonnelMenu
{
private:
    PersonnelSystem& system;

    void showMenu() const;
    void showAllPersonnel() const;

    void readField(const char* message, char* value, int size);

    double readSalary();
    int readRecordIndex();

    void editPersonnel();

    void deletePersonnel();

    void searchPersonnelByName();

    void searchPersonnelByTeam();

    void searchExpertsBySpecialization();

    void addEmployee();
    void addManager();
    void addExpert();

public:
    PersonnelMenu(PersonnelSystem& personnelSystem);

    void run();
};
