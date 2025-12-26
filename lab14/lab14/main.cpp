#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Person {
private:
    string name;
    int age;
    string phoneNumber;
    string birthDate;
    string placeOfStudy;

public:
    Person() {
        cout << "Введіть ПІП: ";
        getline(cin, name);
        cout << "Введіть вік: ";
        cin >> age;
        cin.ignore();
        cout << "Введіть номер телефону: ";
        getline(cin, phoneNumber);
        cout << "Введіть дату народження: ";
        getline(cin, birthDate);
        cout << "Введіть місце навчання: ";
        getline(cin, placeOfStudy);
    }

    friend ofstream& operator<<(ofstream& out, const Person& p) {
        out << p.name << "\n" << p.age << "\n" << p.phoneNumber << "\n"
            << p.birthDate << "\n" << p.placeOfStudy << "\n";
        return out;
    }

    friend ifstream& operator>>(ifstream& in, Person& p) {
        getline(in, p.name);
        in >> p.age;
        in.ignore();
        getline(in, p.phoneNumber);
        getline(in, p.birthDate);
        getline(in, p.placeOfStudy);
        return in;
    }

    void display() const {
        cout << "П.І.П.: " << name << "\n";
        cout << "Вік: " << age << "\n";
        cout << "Номер телефону: " << phoneNumber << "\n";
        cout << "Дата народження: " << birthDate << "\n";
        cout << "Місце навчання: " << placeOfStudy << "\n";
    }
};

int main() {
    Person me;
    ofstream outFile("myfile.txt");
    if (outFile.is_open()) {
        outFile << me;
        outFile.close();
        cout << "Дані об'єкта записано у файл 'myfile.txt'.\n";
    } else {
        cerr << "Помилка: неможливо відкрити файл для запису!\n";
        return 1;
    }

    ifstream inFile("myfile.txt");
    if (inFile.is_open()) {
        Person readPerson;
        inFile >> readPerson;
        inFile.close();
        cout << "\nЗчитані дані з файлу:\n";
        readPerson.display();
    } else {
        cerr << "Помилка: неможливо відкрити файл для читання!\n";
        return 1;
    }

    return 0;
}
