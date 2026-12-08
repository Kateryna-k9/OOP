
#include "PersonnelMenu.h"
#include <iostream>
#include <stdexcept>

using namespace std;


PersonnelMenu::PersonnelMenu(PersonnelSystem& personnelSystem)
    : system(personnelSystem)
{
}

void PersonnelMenu::showMenu() const
{
    cout << "\n========== PERSONNEL MANAGEMENT ==========" << endl;
    cout << "1. Load data from text file" << endl;
    cout << "2. Save data to text file" << endl;
    cout << "3. Load data from binary file" << endl;
    cout << "4. Save data to binary file" << endl;
    cout << "5. Show all personnel" << endl;
    cout << "6. Add Employee" << endl;
    cout << "7. Add Manager" << endl;
    cout << "8. Add Expert" << endl;
    cout << "9. Edit personnel" << endl;
    cout << "10. Delete personnel" << endl;
    cout << "11. Search personnel by full name" << endl;
    cout << "12. Search personnel by team" << endl;
    cout << "13. Search experts by specialization" << endl;
    cout << "0. Exit" << endl;
    cout << "==========================================" << endl;
}

void PersonnelMenu::showAllPersonnel() const
{
    if (system.getCount() == 0)
    {
        cout << "No personnel records!" << endl;
        return;
    }

    cout << "\nTotal records: "
        << system.getCount() << endl;

    for (int i = 0; i < system.getCount(); i++)
    {
        cout << "\nRecord " << i + 1 << ":" << endl;
        system.getRecord(i)->showInfo();
    }
}

void PersonnelMenu::readField(
    const char* message, char* value, int size)
{
    cout << message;

    if (!cin.getline(value, size))
    {
        if (cin.eof())
            throw runtime_error("Input ended!");

        cin.clear();
        cin.ignore(10000, '\n');

        throw invalid_argument("Input text is too long!");
    }
}

int PersonnelMenu::readRecordIndex()
{
    int number;

    cout << "Enter record number (1-"
        << system.getCount() << "): ";

    if (!(cin >> number))
    {
        if (cin.eof())
            throw runtime_error("Input ended!");

        cin.clear();
        cin.ignore(10000, '\n');

        throw invalid_argument("Invalid record number!");
    }

    cin.ignore(10000, '\n');

    if (number < 1 || number > system.getCount())
        throw out_of_range("Invalid record index!");

    return number - 1;
}

double PersonnelMenu::readSalary()
{
    double salary;

    cout << "Salary: ";

    if (!(cin >> salary))
    {
        if (cin.eof())
            throw runtime_error("Input ended!");

        cin.clear();
        cin.ignore(10000, '\n');

        throw invalid_argument("Invalid salary!");
    }

    char symbol;
    bool invalidSalary = false;

    while (cin.get(symbol))
    {
        if (symbol == '\n')
            break;

        if (symbol != ' ' && symbol != '\t' && symbol != '\r')
            invalidSalary = true;
    }

    if (invalidSalary)
        throw invalid_argument("Invalid salary!");

    return salary;
}

void PersonnelMenu::addEmployee()
{
    char teamName[50];
    char project[50];
    char leader[50];
    char fullName[100];
    char position[50];
    double salary;

    cout << "\n=== ADD EMPLOYEE ===" << endl;

    readField("Team name: ", teamName, 50);
    readField("Project: ", project, 50);
    readField("Leader: ", leader, 50);
    readField("Full name: ", fullName, 100);
    readField("Position: ", position, 50);

    salary = readSalary();

    Employee employee(teamName, project, leader,
        fullName, position, salary);

    system.add(employee);

    cout << "Employee added successfully!" << endl;
    cout << "Total records: " << system.getCount() << endl;
}

void PersonnelMenu::addManager()
{
    char teamName[50];
    char project[50];
    char leader[50];
    char fullName[100];
    char skills[150];
    char workStatus[30];

    cout << "\n=== ADD MANAGER ===" << endl;

    readField("Team name: ", teamName, 50);
    readField("Project: ", project, 50);
    readField("Leader: ", leader, 50);
    readField("Full name: ", fullName, 100);
    readField("Skills: ", skills, 150);

    cout << "Available statuses: Active, Vacation, Absent" << endl;

    readField("Work status: ", workStatus, 30);

    Manager manager(teamName, project, leader,
        fullName, skills, workStatus);

    system.add(manager);

    cout << "Manager added successfully!" << endl;
    cout << "Total records: " << system.getCount() << endl;
}

void PersonnelMenu::addExpert()
{
    char teamName[50];
    char project[50];
    char leader[50];
    char fullName[100];
    char specialization[100];
    char functions[150];

    cout << "\n=== ADD EXPERT ===" << endl;

    readField("Team name: ", teamName, 50);
    readField("Project: ", project, 50);
    readField("Leader: ", leader, 50);
    readField("Full name: ", fullName, 100);
    readField("Specialization: ", specialization, 100);
    readField("Functions: ", functions, 150);

    Expert expert(teamName, project, leader,
        fullName, specialization, functions);

    system.add(expert);

    cout << "Expert added successfully!" << endl;
    cout << "Total records: " << system.getCount() << endl;
}

void PersonnelMenu::editPersonnel()
{
    if (system.getCount() == 0)
    {
        cout << "No personnel records!" << endl;
        return;
    }

    cout << "\n=== EDIT PERSONNEL ===" << endl;

    showAllPersonnel();

    int index = readRecordIndex();

    const Team* record = system.getRecord(index);

    cout << "\nSelected record:" << endl;
    record->showInfo();

    cout << "\nEnter new data:" << endl;

    char teamName[50];
    char project[50];
    char leader[50];
    char fullName[100];

    readField("Team name: ", teamName, 50);
    readField("Project: ", project, 50);
    readField("Leader: ", leader, 50);
    readField("Full name: ", fullName, 100);

    if (dynamic_cast<const Employee*>(record) != nullptr)
    {
        char position[50];

        readField("Position: ", position, 50);
        double salary = readSalary();

        Employee updated(teamName, project, leader,
            fullName, position, salary);

        system.updateRecord(index, updated);
    }
    else if (dynamic_cast<const Manager*>(record) != nullptr)
    {
        char skills[150];
        char workStatus[30];

        readField("Skills: ", skills, 150);

        cout << "Available statuses: Active, Vacation, Absent"
            << endl;

        readField("Work status: ", workStatus, 30);

        Manager updated(teamName, project, leader,
            fullName, skills, workStatus);

        system.updateRecord(index, updated);
    }
    else if (dynamic_cast<const Expert*>(record) != nullptr)
    {
        char specialization[100];
        char functions[150];

        readField("Specialization: ", specialization, 100);
        readField("Functions: ", functions, 150);

        Expert updated(teamName, project, leader,
            fullName, specialization, functions);

        system.updateRecord(index, updated);
    }
    else
    {
        throw runtime_error("Unknown personnel type!");
    }

    cout << "\nRecord updated successfully!" << endl;

    cout << "\nUpdated record:" << endl;
    system.getRecord(index)->showInfo();
}

void PersonnelMenu::deletePersonnel()
{
    if (system.getCount() == 0)
    {
        cout << "No personnel records!" << endl;
        return;
    }

    cout << "\n=== DELETE PERSONNEL ===" << endl;

    showAllPersonnel();

    int index = readRecordIndex();

    cout << "\nSelected record:" << endl;
    system.getRecord(index)->showInfo();

    system.removeRecord(index);

    cout << "\nRecord deleted successfully!" << endl;
    cout << "Total records: "
        << system.getCount() << endl;
}

void PersonnelMenu::searchPersonnelByName()
{
    if (system.getCount() == 0)
    {
        cout << "No personnel records!" << endl;
        return;
    }

    cout << "\n=== SEARCH PERSONNEL BY NAME ===" << endl;

    char fullName[100];

    readField("Enter full name: ", fullName, 100);

    const Team* found =
        system.findRecordByFullName(fullName);

    if (found == nullptr)
    {
        cout << "Personnel record not found!" << endl;
        return;
    }

    cout << "\nRecord found:" << endl;
    found->showInfo();
}

void PersonnelMenu::searchPersonnelByTeam()
{
    if (system.getCount() == 0)
    {
        cout << "No personnel records!" << endl;
        return;
    }

    cout << "\n=== SEARCH PERSONNEL BY TEAM ===" << endl;

    char teamName[50];

    readField("Enter team name: ", teamName, 50);

    vector<const Team*> found =
        system.findRecordsByTeam(teamName);

    if (found.empty())
    {
        cout << "No personnel found in this team!" << endl;
        return;
    }

    cout << "\nFound records: "
        << found.size() << endl;

    int number = 1;

    for (auto it = found.begin();
        it != found.end(); it++)
    {
        cout << "\nRecord " << number << ":" << endl;

        (*it)->showInfo();

        number++;
    }
}

void PersonnelMenu::searchExpertsBySpecialization()
{
    if (system.getCount() == 0)
    {
        cout << "No personnel records!" << endl;
        return;
    }

    cout << "\n=== SEARCH EXPERTS BY SPECIALIZATION ===" << endl;

    char specialization[100];

    readField("Enter specialization: ",
        specialization, 100);

    vector<const Expert*> found =
        system.findExpertsBySpecialization(specialization);

    if (found.empty())
    {
        cout << "No experts found!" << endl;
        return;
    }

    cout << "\nFound experts: "
        << found.size() << endl;

    int number = 1;

    for (auto it = found.begin();
        it != found.end(); it++)
    {
        cout << "\nExpert " << number << ":" << endl;

        (*it)->showInfo();

        number++;
    }
}

void PersonnelMenu::run()
{
    int choice = -1;

    while (choice != 0)
    {
        showMenu();

        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            if (cin.eof())
                break;

            cin.clear();
            cin.ignore(10000, '\n');

            cout << "Error: Enter a number!" << endl;
            continue;
        }

        cin.ignore(10000, '\n');

        try
        {
            switch (choice)
            {
            case 1:
                system.loadFromTextFile("personnel.txt");

                cout << "Data loaded successfully!" << endl;
                cout << "Total records: "
                    << system.getCount() << endl;
                break;

            case 2:
                system.saveToTextFile("personnel.txt");

                cout << "Data saved successfully!" << endl;
                break;

            case 3:
                system.loadFromBinaryFile("personnel.bin");

                cout << "Binary data loaded successfully!" << endl;
                cout << "Total records: "
                    << system.getCount() << endl;
                break;

            case 4:
                system.saveToBinaryFile("personnel.bin");

                cout << "Binary data saved successfully!" << endl;
                break;

            case 5:
                showAllPersonnel();
                break;

            case 6:
                addEmployee();
                break;

            case 7:
                addManager();
                break;

            case 8:
                addExpert();
                break;

            case 9:
                editPersonnel();
                break;

            case 10:
                deletePersonnel();
                break;

            case 11:
                searchPersonnelByName();
                break;

            case 12:
                searchPersonnelByTeam();
                break;

            case 13:
                searchExpertsBySpecialization();
                break;

            case 0:
                cout << "Program finished!" << endl;
                break;

            default:
                cout << "Error: Invalid menu option!" << endl;
                break;
            }
        }
        catch (const exception& error)
        {
            cout << "Error: " << error.what() << endl;
        }
    }
}
