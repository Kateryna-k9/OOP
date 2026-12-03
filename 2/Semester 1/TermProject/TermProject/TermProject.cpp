
#include <iostream>
#include <fstream>
#include <stdexcept>
#include "Expert.h"

using namespace std;

void testInput(Expert& expert, const char* project,
    const char* specialization,
    const char* functions)
{
    ofstream out("expert_input_test.txt");

    if (!out)
        throw runtime_error("Cannot create test file!");

    out << "Development" << endl;
    out << project << endl;
    out << "Ivanenko" << endl;
    out << "Petrenko Petro" << endl;
    out << specialization << endl;
    out << functions << endl;

    out.close();

    if (!out)
        throw runtime_error("Cannot write test file!");

    ifstream in("expert_input_test.txt");

    if (!in)
        throw runtime_error("Cannot open test file!");

    try
    {
        in >> expert;
        cout << "Data loaded successfully!" << endl;
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what() << endl;
    }

    in.close();

    cout << "Project: "
        << expert.getProject() << endl;

    cout << "Specialization: "
        << expert.getSpecialization() << endl;

    cout << "Functions: "
        << expert.getFunctions() << endl;
}

int main()
{
    Expert expert("Development", "Website",
        "Ivanenko", "Petrenko Petro",
        "Programming", "Consulting");

    try
    {
        cout << "=== INITIAL DATA ===" << endl;

        cout << "Project: "
            << expert.getProject() << endl;

        cout << "Specialization: "
            << expert.getSpecialization() << endl;

        cout << "Functions: "
            << expert.getFunctions() << endl;

        cout << "\n=== VALID INPUT ===" << endl;

        testInput(expert, "CRM Project",
            "Databases", "Data Analysis");

        cout << "\n=== EMPTY SPECIALIZATION ===" << endl;

        testInput(expert, "Mobile App",
            "", "Testing");

        cout << "\n=== EMPTY FUNCTIONS ===" << endl;

        testInput(expert, "Website",
            "Networks", "");

        cout << "\n=== EMPTY PROJECT ===" << endl;

        testInput(expert, "",
            "Programming", "Consulting");

        cout << "\n=== INVALID FULL NAME ===" << endl;

        ofstream out("expert_input_test.txt");

        if (!out)
            throw runtime_error("Cannot create test file!");

        out << "Development" << endl;
        out << "Website" << endl;
        out << "Ivanenko" << endl;
        out << "   " << endl;
        out << "Programming" << endl;
        out << "Consulting" << endl;

        out.close();

        if (!out)
            throw runtime_error("Cannot write test file!");

        ifstream in("expert_input_test.txt");

        if (!in)
            throw runtime_error("Cannot open test file!");

        try
        {
            in >> expert;
            cout << "Data loaded successfully!" << endl;
        }
        catch (const exception& error)
        {
            cout << "Error: " << error.what() << endl;
        }

        in.close();

        cout << "Full name after error: "
            << expert.getFullName() << endl;
    }
    catch (const exception& error)
    {
        cout << "Error: " << error.what() << endl;
    }

    return 0;
}
