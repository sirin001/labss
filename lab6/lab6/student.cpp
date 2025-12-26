#include <iostream>
#include "student.h"

using namespace std;

Student::Student() {
        cout << "Введіть прізвище, ім`я, по-батькові студента: ";
        cin >> surname >> name >> middle_name;
        cout << "Введіть номер залікової книжки студента: ";
        cin >> number_book;
        cout << "Введіть статус студента(0 - платник, 1 - державник): ";
        cin >> learning_status;
}
    
Student::Student(string surname, string name, string middle_name, int number_book, bool learning_status) {
        this->surname = surname;
        this->name = name;
        this->middle_name = middle_name;
        this->number_book = number_book;
        this->learning_status = learning_status;
}

ostream& operator<<(ostream& os, const Student& student) {
    os << "П.І.Б: " << student.surname << " " << student.name << " " << student.middle_name << ", Номер залікової книжки: " << student.number_book << ", Статус навчання: " << (student.learning_status ? "Державник" : "Платник") << endl;
    return os;
}

Grupa::Grupa() {
    int size;
    cout << "Введіть назву групи: ";
    cin >> name;
    cout << "Введіть спеціальність: ";
    cin >> speciality;
    cout << "Введіть розмір групи: ";
    cin >> size;
    for(int i = 0; i < size; i++) {
        student.push_back(Student());
    }
}

Grupa::Grupa(string name, int speciality, const vector<Student>& student) {
    this->name = name;
    this->speciality = speciality;
    this->student = student;
};

ostream& operator<<(ostream& os, const Grupa& grupa) {
    os << "Назва групи: " << grupa.name << endl << "Cпеціальність: " << grupa.speciality << endl;
    
    for(int i = 0; i < grupa.student.size(); i++) {
        os << "Студент #" << i + 1 << endl << grupa.student[i] << endl;
    }
    return os;
}

Facultet::Facultet() {
    int size;
    cout << "Введіть назву факультету: ";
    cin >> name;
    cout << "Введіть к-ть груп цього факультету: ";
    cin >> size;
    for(int i = 0; i < size; i++) {
        list_grup.push_back(Grupa());
    }
};

Facultet::Facultet(string name, const vector<Grupa>& list_grup) {
    this->name = name;
    this->list_grup = list_grup;
};

ostream& operator<<(ostream& os, const Facultet& facultet) {
    os << "Назва факультету: " << facultet.name << endl;
    
    for(int i = 0; i < facultet.list_grup.size(); i++) {
        os << "Група #" << i + 1 << endl << facultet.list_grup[i] << endl;
    }
    return os;
}

