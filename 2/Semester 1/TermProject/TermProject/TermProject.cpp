
#include <iostream>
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

    Expert expert("Testing", "Mobile App",
        "Shevchenko", "Bondarenko Ivan",
        "Databases", "Data Analysis");

    system.add(emp);
    system.add(manager);
    system.add(expert);

    cout << "=== ABSTRACT CLASS AND POLYMORPHISM ===" << endl;

    // Team team; // ERROR: Team is abstract

    cout << "Total records: " << system.getCount() << endl;

    for (int i = 0; i < system.getCount(); i++)
    {
        cout << "\n=== RECORD " << i + 1 << " ===" << endl;

        Team* person = system.getRecord(i);

        person->showInfo();
    }

    return 0;
}
