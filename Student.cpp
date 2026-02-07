#include "Student.h"
#include <iostream>

using namespace std;

Student::Student() {
    rollNo = 0;
    name = "";
}

void Student::inputStudent() {
    cout << "Enter Roll Number: ";
    cin >> rollNo;
    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name);
}

int Student::getRollNo() const {
    return rollNo;
}
