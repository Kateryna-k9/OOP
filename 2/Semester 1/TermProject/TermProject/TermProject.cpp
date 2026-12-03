
#include <iostream>
#include <fstream>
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

    try
    {
        cout << "=== SAVE BINARY DATA ===" << endl;

        system.add(emp);
        system.add(manager);
        system.add(expert);

        system.saveToBinaryFile("personnel.bin");

        cout << "Data saved successfully!" << endl;
        cout << "Total records: "
            << system.getCount() << endl;

        cout << "\n=== LOAD BINARY DATA ===" << endl;

        PersonnelSystem loadedSystem;

        loadedSystem.loadFromBinaryFile("personnel.bin");

        cout << "Data loaded successfully!" << endl;
        cout << "Total records: "
            << loadedSystem.getCount() << endl;

        for (int i = 0; i < loadedSystem.getCount(); i++)
        {
            cout << "\nRecord " << i + 1 << ":" << endl;
            loadedSystem[i].showInfo();
        }

        cout << "\n=== RELOAD BINARY DATA ===" << endl;

        loadedSystem.loadFromBinaryFile("personnel.bin");

        cout << "Data reloaded successfully!" << endl;
        cout << "Total records: "
            << loadedSystem.getCount() << endl;

        cout << "\n=== MISSING FILE ===" << endl;

        try
        {
            loadedSystem.loadFromBinaryFile(
                "missing_personnel.bin");
        }
        catch (const exception& error)
        {
            cout << "Error: " << error.what() << endl;
        }

        cout << "Records after error: "
            << loadedSystem.getCount() << endl;

        cout << "\n=== INCOMPLETE FILE ===" << endl;

        ofstream out("broken_personnel.bin", ios::binary);

        if (!out)
            throw runtime_error("Cannot create test file!");

        int fileCount = 1;
        int type = 1;

        out.write((const char*)&fileCount, sizeof(fileCount));
        out.write((const char*)&type, sizeof(type));

        // No other data is written
        out.close();

        if (!out)
            throw runtime_error("Cannot write test file!");

        try
        {
            loadedSystem.loadFromBinaryFile(
                "broken_personnel.bin");
        }
        catch (const exception& error)
        {
            cout << "Error: " << error.what() << endl;
        }

        cout << "Records after error: "
            << loadedSystem.getCount() << endl;

        cout << "\n=== INVALID TEXT LENGTH ===" << endl;

        ofstream out2("invalid_personnel.bin", ios::binary);

        if (!out2)
            throw runtime_error("Cannot create test file!");

        int badLength = 1000;

        out2.write((const char*)&fileCount, sizeof(fileCount));
        out2.write((const char*)&type, sizeof(type));
        out2.write((const char*)&badLength, sizeof(badLength));

        out2.close();

        if (!out2)
            throw runtime_error("Cannot write test file!");

        try
        {
            loadedSystem.loadFromBinaryFile(
                "invalid_personnel.bin");
        }
        catch (const exception& error)
        {
            cout << "Error: " << error.what() << endl;
        }

        cout << "Records after error: "
            << loadedSystem.getCount() << endl;

        cout << "\n=== FINAL CHECK ===" << endl;

        cout << "Total records: "
            << loadedSystem.getCount() << endl;

        cout << "First record project: "
            << loadedSystem[0].getProject() << endl;
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what() << endl;
    }

    return 0;
}
