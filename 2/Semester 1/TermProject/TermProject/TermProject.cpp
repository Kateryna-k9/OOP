
#include <iostream>
#include <set>
#include <stdexcept>
#include "PersonnelSystem.h"

using namespace std;

int main()
{
    PersonnelSystem system;

    Employee emp1("Development", "Website",
        "Ivanenko", "Petrenko Petro",
        "Programmer", 25000);

    Employee emp2("Development", "Website",
        "Ivanenko", "Melnyk Olena",
        "Analyst", 35000);

    Employee emp3("Testing", "Mobile App",
        "Shevchenko", "Sydorenko Ivan",
        "Operator", 25000);

    Manager manager("Development", "Website",
        "Ivanenko", "Kovalenko Anna",
        "Personnel Management", "Active");

    Expert expert("Testing", "Mobile App",
        "Shevchenko", "Bondarenko Ivan",
        "Databases", "Data Analysis");

    try
    {
        system.add(emp1);
        system.add(emp2);
        system.add(emp3);
        system.add(manager);
        system.add(expert);

        cout << "=== CREATE SALARY SET ===" << endl;

        set<double> salaries = system.getUniqueSalaries();

        cout << "Total personnel records: "
            << system.getCount() << endl;

        cout << "Unique salary count: "
            << salaries.size() << endl;

        cout << "\n=== UNIQUE SALARIES ===" << endl;

        for (auto it = salaries.begin();
            it != salaries.end(); it++)
        {
            cout << *it << endl;
        }

        cout << "\n=== FIND SALARY ===" << endl;

        auto it = salaries.find(35000);

        if (it != salaries.end())
            cout << "Salary 35000 found!" << endl;
        else
            cout << "Salary 35000 not found!" << endl;

        it = salaries.find(30000);

        if (it != salaries.end())
            cout << "Salary 30000 found!" << endl;
        else
            cout << "Salary 30000 not found!" << endl;

        cout << "\n=== REMOVE SALARY FROM SET ===" << endl;

        salaries.erase(25000);

        cout << "Set size: "
            << salaries.size() << endl;

        cout << "Remaining salaries:" << endl;

        for (auto it = salaries.begin();
            it != salaries.end(); it++)
        {
            cout << *it << endl;
        }

        cout << "PersonnelSystem records: "
            << system.getCount() << endl;

        cout << "\n=== REBUILD SET ===" << endl;

        salaries = system.getUniqueSalaries();

        cout << "Unique salary count: "
            << salaries.size() << endl;

        for (auto it = salaries.begin();
            it != salaries.end(); it++)
        {
            cout << *it << endl;
        }

        cout << "\n=== CLEAR SET ===" << endl;

        salaries.clear();

        cout << "Set size: "
            << salaries.size() << endl;

        cout << "PersonnelSystem records: "
            << system.getCount() << endl;

        cout << "\n=== EMPTY SYSTEM ===" << endl;

        PersonnelSystem emptySystem;

        set<double> emptySalaries =
            emptySystem.getUniqueSalaries();

        cout << "Unique salary count: "
            << emptySalaries.size() << endl;
    }
    catch (const exception& error)
    {
        cout << "Error: "
            << error.what() << endl;
    }

    return 0;
}
