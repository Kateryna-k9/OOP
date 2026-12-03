
#include <iostream>
#include <vector>
#include <stdexcept>
#include "PersonnelSystem.h"

using namespace std;

int main()
{
    PersonnelSystem system;

    Employee emp("Development", "Website",
        "Ivanenko", "Petrenko Petro",
        "Programmer", 25000);

    Manager manager("Development", "Website",
        "Ivanenko", "Kovalenko Anna",
        "Personnel Management", "Active");

    Expert expert1("Testing", "Mobile App",
        "Shevchenko", "Bondarenko Ivan",
        "Databases", "Data Analysis");

    Expert expert2("Development", "Website",
        "Ivanenko", "Sydorenko Oleg",
        "Databases", "Database Support");

    Expert expert3("Testing", "Mobile App",
        "Shevchenko", "Hnatiuk Maria",
        "Cybersecurity", "Security Testing");

    try
    {
        system.add(emp);
        system.add(manager);
        system.add(expert1);
        system.add(expert2);
        system.add(expert3);

        cout << "=== PERSONNEL SYSTEM ===" << endl;

        cout << "Total records: "
            << system.getCount() << endl;

        cout << "\n=== FIND DATABASE EXPERTS ===" << endl;

        vector<const Expert*> databaseExperts =
            system.findExpertsBySpecialization("Databases");

        cout << "Found experts: "
            << databaseExperts.size() << endl;

        for (auto it = databaseExperts.begin();
            it != databaseExperts.end(); it++)
        {
            cout << (*it)->getFullName()
                << " - " << (*it)->getSpecialization()
                << endl;
        }

        cout << "\n=== FIND CYBERSECURITY EXPERTS ===" << endl;

        vector<const Expert*> securityExperts =
            system.findExpertsBySpecialization("Cybersecurity");

        cout << "Found experts: "
            << securityExperts.size() << endl;

        for (auto it = securityExperts.begin();
            it != securityExperts.end(); it++)
        {
            cout << (*it)->getFullName()
                << " - " << (*it)->getSpecialization()
                << endl;
        }

        cout << "\n=== SPECIALIZATION NOT FOUND ===" << endl;

        vector<const Expert*> unknown =
            system.findExpertsBySpecialization("Programming");

        cout << "Found experts: "
            << unknown.size() << endl;

        cout << "\n=== CASE SENSITIVITY ===" << endl;

        vector<const Expert*> lowerCase =
            system.findExpertsBySpecialization("databases");

        cout << "Found experts: "
            << lowerCase.size() << endl;

        cout << "\n=== INVALID SPECIALIZATION ===" << endl;

        try
        {
            system.findExpertsBySpecialization("   ");
        }
        catch (const invalid_argument& error)
        {
            cout << "Error: " << error.what() << endl;
        }

        cout << "\n=== NULL SPECIALIZATION ===" << endl;

        try
        {
            system.findExpertsBySpecialization(nullptr);
        }
        catch (const invalid_argument& error)
        {
            cout << "Error: " << error.what() << endl;
        }

        cout << "\n=== EMPTY SYSTEM ===" << endl;

        PersonnelSystem emptySystem;

        vector<const Expert*> emptyResult =
            emptySystem.findExpertsBySpecialization("Databases");

        cout << "Found experts: "
            << emptyResult.size() << endl;

        cout << "\n=== CHECK EXPERT OPERATOR ===" << endl;

        cout << "Expert 1 - Databases: "
            << expert1("Databases") << endl;

        cout << "Expert 1 - Cybersecurity: "
            << expert1("Cybersecurity") << endl;

        cout << "\n=== FINAL CHECK ===" << endl;

        cout << "Total records: "
            << system.getCount() << endl;

        cout << "First record type: "
            << system.getRecord(0)->getEntityType()
            << endl;
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what() << endl;
    }

    return 0;
}
