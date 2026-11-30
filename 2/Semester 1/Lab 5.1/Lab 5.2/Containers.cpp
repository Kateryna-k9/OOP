#include "Containers.h"
#include <fstream>
#include <algorithm>
#include <utility>

Containers::Containers() {
}

void Containers::createFile() const {
    ifstream input("data.txt");

    if (input)
        return;

    input.close();

    ofstream file("data.txt");

    if (!file)
        throw "Cannot create data.txt!";

    file << "6\n";
    file << "56 18 9 50 1 27\n";

    file << "3\n";
    file << "8 2 5\n";

    file << "3\n";
    file << "7 1 4\n";

    file << "4\n";
    file << "Anna 95\n";
    file << "Ivan 82\n";
    file << "Olena 90\n";
    file << "Petro 76\n";

    if (!file)
        throw "Error writing data to file!";

    file.close();

    if (!file)
        throw "Error closing file!";
}
void Containers::loadData() {
    ifstream file("data.txt");

    if (!file)
        throw "Cannot open data.txt!";

    numbers.clear();
    list1.clear();
    list2.clear();
    students.clear();

    int n, value;

   
    if (!(file >> n) || n < 0)
        throw "Invalid vector size!";

    for (int i = 0; i < n; i++) {
        if (!(file >> value))
            throw "Invalid vector element!";

        numbers.push_back(value);
    }

   
    if (!(file >> n) || n < 0)
        throw "Invalid first list size!";

    for (int i = 0; i < n; i++) {
        if (!(file >> value))
            throw "Invalid first list element!";

        list1.push_back(value);
    }

    
    if (!(file >> n) || n < 0)
        throw "Invalid second list size!";

    for (int i = 0; i < n; i++) {
        if (!(file >> value))
            throw "Invalid second list element!";

        list2.push_back(value);
    }

    
    if (!(file >> n) || n < 0)
        throw "Invalid number of students!";

    char name[30];
    int grade;

    for (int i = 0; i < n; i++) {
        file.width(30);

        if (!(file >> name >> grade))
            throw "Invalid student data!";

        addStudent(name, grade);
    }

    file.close();
}
void Containers::saveData() const {
    ofstream file("data.txt");

    if (!file)
        throw "Cannot open data.txt for writing!";

    
    file << numbers.size() << endl;

    for (vector<int>::const_iterator it = numbers.begin();
        it != numbers.end(); it++) {
        file << *it << " ";
    }

    file << endl;

    
    file << list1.size() << endl;

    for (list<int>::const_iterator it = list1.begin();
        it != list1.end(); it++) {
        file << *it << " ";
    }

    file << endl;

    
    file << list2.size() << endl;

    for (list<int>::const_iterator it = list2.begin();
        it != list2.end(); it++) {
        file << *it << " ";
    }

    file << endl;

    
    file << students.size() << endl;

    for (map<Name, int>::const_iterator it = students.begin();
        it != students.end(); it++) {
        file << it->first.getName() << " "
            << it->second << endl;
    }

    if (!file)
        throw "Error writing data to file!";

    file.close();

    if (!file)
        throw "Error closing file!";
}

void Containers::showVector() const {
    if (numbers.empty()) {
        cout << "Vector is empty!" << endl;
        return;
    }

    cout << "Vector: ";

    for (vector<int>::const_iterator it = numbers.begin();
        it != numbers.end(); it++) {
        cout << *it << " ";
    }

    cout << endl;
}

void Containers::sortVector() {
    if (numbers.empty())
        throw "Cannot sort an empty vector!";

    sort(numbers.begin(), numbers.end());
}

void Containers::showLists() const {
    cout << "List 1: ";

    if (list1.empty())
        cout << "Empty";

    for (list<int>::const_iterator it = list1.begin();
        it != list1.end(); it++) {
        cout << *it << " ";
    }

    cout << endl;

    cout << "List 2: ";

    if (list2.empty())
        cout << "Empty";

    for (list<int>::const_iterator it = list2.begin();
        it != list2.end(); it++) {
        cout << *it << " ";
    }

    cout << endl;
}

void Containers::mergeLists() {
    if (list1.empty() || list2.empty())
        throw "Cannot merge: one of the lists is empty!";

    list1.sort();
    list2.sort();

    list1.merge(list2);
}

void Containers::showStudents() const {
    if (students.empty()) {
        cout << "No students!" << endl;
        return;
    }

    cout << "Name\tGrade" << endl;
    cout << "--------------------" << endl;

    for (map<Name, int>::const_iterator it = students.begin();
        it != students.end(); it++) {
        cout << it->first.getName() << "\t"
            << it->second << endl;
    }
}

void Containers::addStudent(const char* name, const int grade) {
    if (grade < 0 || grade > 100)
        throw "Grade must be between 0 and 100!";

    Name ob(name);

    if (students.find(ob) != students.end())
        throw "Student already exists!";

    students.insert(make_pair(ob, grade));
}

int Containers::countStudents() const {
    return students.size();
}

void showMenu() {
    cout << "\n========== LAB 5.2 | VARIANT 7 ==========" << endl;
    cout << "1. Show vector" << endl;
    cout << "2. Sort vector" << endl;
    cout << "3. Show lists" << endl;
    cout << "4. Merge lists" << endl;
    cout << "5. Show students" << endl;
    cout << "6. Add student" << endl;
    cout << "7. Count students" << endl;
    cout << "8. Save data to file" << endl;
    cout << "9. Reload data from file" << endl;
    cout << "0. Exit" << endl;
    cout << "========================================" << endl;
    cout << "Enter your choice: ";
}
