// Lab 5A.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "NameA.h"

int main() {
    map<NAME, NUMBER> contacts;

    try {
        createFile();
        loadData(contacts);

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
                showContacts(contacts);
                break;

            case 2: {
                char name[30];

                cout << "Enter name: ";
                cin.width(30);

                if (!(cin >> name))
                    throw "Invalid name!";

                if (cin.peek() != '\n' &&
                    cin.peek() != ' ' &&
                    cin.peek() != '\t')
                    throw "Name is too long!";

                searchContact(contacts, name);
                break;
            }

            case 3: {
                char letter;

                cout << "Enter first letter: ";

                if (!(cin >> letter))
                    throw "Invalid letter!";

                if (cin.peek() != '\n' &&
                    cin.peek() != ' ' &&
                    cin.peek() != '\t')
                    throw "Enter only one letter!";

                showByLetter(contacts, letter);
                break;
            }

            case 4: {
                char letter;

                cout << "Enter first letter: ";

                if (!(cin >> letter))
                    throw "Invalid letter!";

                if (cin.peek() != '\n' &&
                    cin.peek() != ' ' &&
                    cin.peek() != '\t')
                    throw "Enter only one letter!";

                deleteByLetter(contacts, letter);
                break;
            }

            case 5:
                saveData(contacts);
                cout << "Data saved successfully!" << endl;
                break;

            case 6:
                loadData(contacts);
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