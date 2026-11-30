// Lab 5.2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "Containers.h"

int main() {
    Containers ob;

    try {
        ob.createFile();
        ob.loadData();

        cout << "Data loaded successfully!" << endl;
    }
    catch (const char* error) {
        cout << "Error: " << error << endl;
        return 1;
    }

    int choice = -1;

    do {
        showMenu();

        try {
            if (!(cin >> choice))
                throw "Invalid menu choice!";

            switch (choice) {
            case 1:
                ob.showVector();
                break;

            case 2:
                ob.sortVector();
                cout << "Vector sorted successfully!" << endl;
                ob.showVector();
                break;

            case 3:
                ob.showLists();
                break;

            case 4:
                ob.mergeLists();
                cout << "Lists merged successfully!" << endl;
                ob.showLists();
                break;

            case 5:
                ob.showStudents();
                break;

            case 6: {
                char name[30];
                int grade;

                cout << "Enter student name: ";
                cin.width(30);

                if (!(cin >> name))
                    throw "Invalid student name!";

                if (cin.peek() != ' ' &&
                    cin.peek() != '\n' &&
                    cin.peek() != '\t')
                    throw "Invalid or too long name!";

                cout << "Enter student grade: ";

                if (!(cin >> grade))
                    throw "Invalid grade!";

                ob.addStudent(name, grade);

                cout << "Student added successfully!" << endl;
                break;
            }

            case 7:
                cout << "Total number of students: "
                    << ob.countStudents() << endl;
                break;

            case 8:
                ob.saveData();
                cout << "Data saved successfully!" << endl;
                break;

            case 9:
                ob.loadData();
                cout << "Data reloaded successfully!" << endl;
                break;

            case 0:
                cout << "Program finished!" << endl;
                break;

            default:
                throw "Invalid menu choice!";
            }
        }
        catch (const char* error) {
            cout << "Error: " << error << endl;

            cin.clear();
            cin.ignore(10000, '\n');

            choice = -1;
        }

    } while (choice != 0);

    return 0;
}