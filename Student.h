#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
private:
    int rollNo;
    string name;

public:
    Student();
    void inputStudent();

    int getRollNo() const;
};

#endif
