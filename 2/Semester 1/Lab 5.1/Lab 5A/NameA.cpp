#include "NameA.h"
#include "NameA.h"
#include <fstream>
#include <utility>

NAME::NAME() {
    *name = '\0';
}

NAME::NAME(const char* str) {
    setName(str);
}

void NAME::setName(const char* str) {
    if (str == nullptr || *str == '\0')
        throw "Name cannot be empty!";

    int length = 0;

    while (*(str + length) != '\0')
        length++;

    if (length >= 30)
        throw "Name is too long!";

    for (int i = 0; i <= length; i++) {
        *(name + i) = *(str + i);
    }
}

const char* NAME::getName() const {
    return name;
}

void NAME::get() const {
    cout << name;
}

bool NAME::operator<(const NAME& ob) const {
    const char* p1 = name;
    const char* p2 = ob.name;

    while (*p1 != '\0' && *p1 == *p2) {
        p1++;
        p2++;
    }

    return *p1 < *p2;
}

void createFile() {
    ifstream input("data.txt");

    if (input)
        return;

    input.close();

    ofstream file("data.txt");

    if (!file)
        throw "Cannot create data.txt!";

    file << "5\n";
    file << "Ivanenko 0501234567\n";
    file << "Kovalenko 0672345678\n";
    file << "Petrenko 0933456789\n";
    file << "Shevchenko 0994567890\n";
    file << "Sydorenko 0635678901\n";

    if (!file)
        throw "Error writing data!";

    file.close();
}

void loadData(map<NAME, NUMBER>& contacts) {
    ifstream file("data.txt");

    if (!file)
        throw "Cannot open data.txt!";

    int n;

    if (!(file >> n) || n < 0)
        throw "Invalid number of contacts!";

    map<NAME, NUMBER> temp;

    char name[30];
    char number[20];

    for (int i = 0; i < n; i++) {
        file.width(30);

        if (!(file >> name))
            throw "Invalid name!";

        file.width(20);

        if (!(file >> number))
            throw "Invalid phone number!";

        NAME first(name);
        NUMBER second(number);

        if (temp.find(first) != temp.end())
            throw "Contact already exists!";

        temp.insert(make_pair(first, second));
    }

    contacts = temp;

    file.close();
}

void saveData(const map<NAME, NUMBER>& contacts) {
    ofstream file("data.txt");

    if (!file)
        throw "Cannot open data.txt for writing!";

    file << contacts.size() << endl;

    for (map<NAME, NUMBER>::const_iterator it = contacts.begin();
        it != contacts.end(); it++) {

        file << it->first.getName() << " "
            << it->second.getNumber() << endl;
    }

    if (!file)
        throw "Error writing data!";

    file.close();

    if (!file)
        throw "Error closing file!";
}

void showContacts(const map<NAME, NUMBER>& contacts) {
    if (contacts.empty()) {
        cout << "Phone book is empty!" << endl;
        return;
    }

    cout << "Name\t\tPhone number" << endl;
    cout << "--------------------------------" << endl;

    for (map<NAME, NUMBER>::const_iterator it = contacts.begin();
        it != contacts.end(); it++) {

        it->first.get();

        cout << "\t\t";

        it->second.get();

        cout << endl;
    }
}

void searchContact(const map<NAME, NUMBER>& contacts,
    const char* name) {
    NAME key(name);

    map<NAME, NUMBER>::const_iterator it;

    it = contacts.find(key);

    if (it == contacts.end())
        throw "Contact not found!";

    cout << "Contact found:" << endl;

    it->first.get();
    cout << "\t";
    it->second.get();
    cout << endl;
}

void showByLetter(const map<NAME, NUMBER>& contacts,
    const char letter) {
    if ((letter < 'A' || letter > 'Z') &&
        (letter < 'a' || letter > 'z'))
        throw "Invalid letter!";

    bool found = false;

    for (map<NAME, NUMBER>::const_iterator it = contacts.begin();
        it != contacts.end(); it++) {

        if (*it->first.getName() == letter) {
            it->first.get();
            cout << "\t";
            it->second.get();
            cout << endl;

            found = true;
        }
    }

    if (!found)
        throw "No contacts with this letter!";
}

void deleteByLetter(map<NAME, NUMBER>& contacts,
    const char letter) {
    if ((letter < 'A' || letter > 'Z') &&
        (letter < 'a' || letter > 'z'))
        throw "Invalid letter!";

    int count = 0;

    map<NAME, NUMBER>::iterator it;

    for (it = contacts.begin(); it != contacts.end();) {

        if (*it->first.getName() == letter) {
            it = contacts.erase(it);
            count++;
        }
        else
            it++;
    }

    if (count == 0)
        throw "No contacts with this letter!";

    cout << "Deleted contacts: " << count << endl;
}

void showMenu() {
    cout << "\n========== LAB 5A | PHONE BOOK ==========" << endl;
    cout << "1. Show all contacts" << endl;
    cout << "2. Search by name" << endl;
    cout << "3. Show contacts by first letter" << endl;
    cout << "4. Delete contacts by first letter" << endl;
    cout << "5. Save data to file" << endl;
    cout << "6. Reload data from file" << endl;
    cout << "0. Exit" << endl;
    cout << "=========================================" << endl;
    cout << "Enter your choice: ";
}