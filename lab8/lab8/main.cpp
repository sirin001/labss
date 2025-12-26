#include <iostream>
#include <vector>
#include <list>

using namespace std;

class Airplane {
private:
    string model;
    int power;
public:
    Airplane() : model(""), power(0) {}
    Airplane(string model, int power) {
        this->model = model;
        this->power = power;
    }
    
    Airplane(const Airplane& other) {
        this->model = other.model;
        power = other.power;
    }
    
    ~Airplane() {};
    
    void input() {
        char tempModel[100];
        cout << "Введіть модель літака: ";
        cin >> tempModel;
        setModel(tempModel);
        cout << "Введіть потужність літака: ";
        cin >> power;
    }
    void print() const {
        cout << "Модель літака: " << model << ", Потужність: " << power << endl;
    }
    void setModel(string model) {
        this->model = model;
    }
    
    string getModel() const {
        return model;
    }
    
    void setPower(int power) {
        this->power = power;
    }
    
    int getPower() const {
        return power;
    }
};

class Student {
private:
    string surname;
    string name;
    string patronymic;
    int age;
    string phone;

public:
    Student() : surname(""), name(""), patronymic(""), age(0), phone("") {}

    Student(string surname, string name, string patronymic, int age, string phone)
        : surname(surname), name(name), patronymic(patronymic), age(age), phone(phone) {}

    void setSurname(const string& surname) { this->surname = surname; }
    void setName(const string& name) { this->name = name; }
    void setPatronymic(const string& patronymic) { this->patronymic = patronymic; }
    void setAge(int age) { this->age = age; }
    void setPhone(const string& phone) { this->phone = phone; }

    friend ostream& operator<<(ostream& os, const Student& student) {
        os << "Прізвище: " << student.surname << ", Ім'я: " << student.name
           << ", По батькові: " << student.patronymic << ", Вік: " << student.age
           << ", Телефон: " << student.phone;
        return os;
    }
};

int main() {
    setlocale(LC_CTYPE, "setlocale");
    vector<char> alphabet = { 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z' };


    vector<char> golosni = { 'a', 'e', 'i', 'o', 'u', 'y'};
    
    for(int i = 0; i < alphabet.size(); ++i) {
        for(int j = 0; j < golosni.size(); ++j) {
            if(alphabet[i] == golosni[j]) {
                alphabet[i] -= 32;
            }
        }
    }
    
    for(int i = 0; i < alphabet.size(); ++i) {
        cout << alphabet[i] << ' ';
    }
    cout << endl;
    
    list<char> lastname = {'K', 'O', 'H', 'U', 'T'};
    for(auto it = lastname.begin(); it != lastname.end(); ++it) {
        cout << *it << ' ';
    }
    cout << endl;
    
    vector<Airplane> planes;
    planes.push_back(Airplane("Airbus", 80000));
    planes.push_back(Airplane("Airhorse", 90000));
    planes.push_back(Airplane("Boeing", 120000));
    planes.push_back(Airplane("F-16", 500000));
    planes.push_back(Airplane("F-52", 100000));
    planes.push_back(Airplane("Mriya", 50000));
    planes.push_back(Airplane("Su-25", 100000));
    planes.push_back(Airplane("Anboeing", 70000));
    planes.push_back(Airplane("AN-124 Руслан", 80000));
    planes.push_back(Airplane("X-15", 40000));
    
    for(int i = 0; i < planes.size(); ++i) {
        planes[i].print();
    }
    cout << endl;
    
    for (auto it = planes.begin(); it != planes.end(); ++it) {
        it->print();
    }
    cout << endl;
    
    list<Student> group;
    group.push_back(Student("Іваненко", "Іван", "Іванович", 20, "+380671234567"));
    group.push_back(Student("Петренко", "Петро", "Петрович", 21, "+380661234567"));
    group.push_back(Student("Сидоренко", "Сидір", "Сидорович", 22, "+380631234567"));
    group.push_back(Student("Мельник", "Олег", "Володимирович", 23, "+380671112233"));
    
    for (const auto& student : group) {
        cout << student << endl;
    }
    
    return 0;
}
