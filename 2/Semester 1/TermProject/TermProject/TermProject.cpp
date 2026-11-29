
#include <iostream>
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

    Expert expert("Testing", "Mobile App",
        "Shevchenko", "Bondarenko Ivan",
        "Databases", "Data Analysis");

    system.add(emp);
    system.add(manager);
    system.add(expert);

    cout << "=== PERSONNEL SYSTEM ===" << endl;
    cout << "Total records: " << system.getCount() << endl;

    cout << "\n=== OPERATOR [] ===" << endl;

    for (int i = 0; i < system.getCount(); i++)
    {
        cout << "\nRecord " << i + 1 << ":" << endl;
        system[i].showInfo();
    }

    cout << "\n=== CHANGE RECORD ===" << endl;

    system[0].setProject("CRM Project");

    cout << "Updated record:" << endl;
    system[0].showInfo();

    cout << "\n=== CONST OPERATOR [] ===" << endl;

    const PersonnelSystem& constSystem = system;
    constSystem[1].showInfo();

    cout << "\n=== INVALID INDEX ===" << endl;

    try
    {
        system[5].showInfo();
    }
    catch (const out_of_range& error)
    {
        cout << "Error: " << error.what() << endl;
    }

    return 0;
}
