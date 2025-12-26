#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
using namespace std;

class Student {
    string surname, name, middle_name;
    int number_book;
    bool learning_status;
public:
    Student();
    Student(string surname, string name, string middle_name, int number_book, bool learning_status);
    friend ostream& operator<<(ostream& os, const Student& student);
};

class Grupa {
    string name;
    int speciality;
    vector<Student> student;
public:
    Grupa();
    Grupa(string name, int speciality, const vector<Student>& student);
    friend ostream& operator<<(ostream& os, const Grupa& grupa);
};

class Facultet {
    string name;
    vector<Grupa> list_grup;
public:
    Facultet();
    Facultet(string name, const vector<Grupa>& list_grup);
    friend ostream& operator<<(ostream& os, const Facultet& facultet);
};

#endif
