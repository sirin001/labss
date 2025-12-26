//Завдання 1
//
//#include <iostream>
//
//using namespace std;
//
//class Publication {
//public:
//    string name;
//    int price;
//    
//    void input_Data(){
//        cout << "Введіть назву книги: ";
//        cin >> name;
//        cout << "Ввеедіть ціну книги: ";
//        cin >> price;
//    }
//    
//    void output_Data() {
//        cout << "Книга: " << name << endl << "Ціна: " << price << endl;
//    }
//};
//
//class Book : public Publication {
//    int number_of_pages;
//public:
//    void input_Data(){
//        Publication::input_Data();
//        cout << "Введіть кількість сторінок: ";
//        cin >> number_of_pages;
//    }
//    
//    void output_Data() {
//        Publication::output_Data();
//        cout << "Кількість сторінок: " << number_of_pages << endl;
//    }
//};
//
//class Type : public Publication {
//    float book_recording_time;
//public:
//    void input_Data(){
//        Publication::input_Data();
//        cout << "Введіть час запису книги: ";
//        cin >> book_recording_time;
//    }
//    
//    void output_Data() {
//        Publication::output_Data();
//        cout << "Час запису книги: " << book_recording_time << endl;
//    }
//};
//
//int main() {
//    Book test;
//    test.input_Data();
//    test.output_Data();
//    
//    Type test2;
//    test2.input_Data();
//    test2.output_Data();
//    
//    return 0;
//}
//
//
//
//
//Завдання 2
//#include <iostream>
//
//using namespace std;
//
//class Publication {
//    string name;
//    int price;
//public:
//    void input_Data(){
//        cout << "Введіть назву книги: ";
//        cin >> name;
//        cout << "Ввеедіть ціну книги: ";
//        cin >> price;
//    }
//    
//    void output_Data() {
//        cout << "Книга: " << name << endl << "Ціна: " << price << endl;
//    }
//};
//
//class Sales : public Publication {
//    float total_cost[3];
//public:
//    void input_Data(){
//        Publication::input_Data();
//        for(int i = 0; i < 3; i++) {
//            cout << "Введіть загальну вартість проданих книг за " << i + 1 << " місяць: ";
//            cin >> total_cost[i];
//        }
//    }
//    
//    void output_Data(){
//        Publication::output_Data();
//        for(int i = 0; i < 3; i++) {
//            cout << "Загальна вартість проданих книг за " << i + 1 << " місяць: " << total_cost[i] << endl;
//        }
//    }
//};
//
//class Book : public Sales {
//    int number_of_pages;
//public:
//    void input_Data(){
//        Sales::input_Data();
//        cout << "Введіть кількість сторінок: ";
//        cin >> number_of_pages;
//    }
//    
//    void output_Data() {
//        Sales::output_Data();
//        cout << "Кількість сторінок: " << number_of_pages << endl;
//    }
//};
//
//class Type : public Sales {
//    float book_recording_time;
//public:
//    void input_Data(){
//        Sales::input_Data();
//        cout << "Введіть час запису книги: ";
//        cin >> book_recording_time;
//    }
//    
//    void output_Data() {
//        Sales::output_Data();
//        cout << "Час запису книги: " << book_recording_time << endl;
//    }
//};
//
//int main() {
//    Book test;
//    test.input_Data();
//    test.output_Data();
//    
//    Type test2;
//    test2.input_Data();
//    test2.output_Data();
//    
//    return 0;
//}



//Завдання 3

#include <iostream>
#include <cstring>

using namespace std;

class Airplane {
private:
    char* model;
    int power;
public:
    Airplane() : model(nullptr), power(0) {}
    Airplane(const char* model, int power) { 
        this->model = new char[strlen(model) + 1];
        strcpy(this->model, model);
        this->power = power;
    }
    Airplane(const Airplane& other) {
        model = new char[strlen(other.model) + 1];
        strcpy(model, other.model);
        power = other.power;
    }
    ~Airplane() {
        delete[] model;
    }
    void input() {
        char tempModel[100];
        cout << "Введіть модель літака: ";
        cin >> tempModel;
        setModel(tempModel);
        cout << "Введіть потужність літака: ";
        cin >> power;
    }
    void print() const {
        cout << "Модель літака: " << (model ? model : "невідома") << endl << "Потужність: " << power << endl;
    }
    void setModel(const char* model) {
        delete[] this->model;
        this->model = new char[strlen(model) + 1]; strcpy(this->model, model);
    }
    char* getModel() const {
        return model;
    }
    void setPower(int power) {
        this->power = power;
    }
    int getPower() const {
        return power;
    }
};

class MilitaryFighter : public Airplane{ 
    int missiles; // кількість ракет
    bool stealthMode; // режим невидимості
public:
    MilitaryFighter() : missiles(0), stealthMode(false), Airplane() {}
    
    MilitaryFighter(const char* model, int power, int missiles, bool stealthMode) : Airplane(model, power) {
        this->missiles = missiles;
        this->stealthMode = stealthMode;
    }
    
    ~MilitaryFighter() {
        Airplane::~Airplane();
    }
    
    void input() {
        Airplane::input();
        cout << "Введіть кількість ракет: ";
        cin >> missiles;
        cout << "Чи у літака є режим невидимості?(0 - ні, 1 - так): ";
        cin >> stealthMode;
    }
    
    void print(){
        Airplane::print();
        cout << "Кількість ракет: " << missiles << endl << "Режим невидимості: " <<
        (stealthMode ? "присутній" : "немає") << endl;
    }
    
    void setMissiles(int missiles) {
        this->missiles = missiles;
    }
    int getMissiles() const {
        return missiles;
    }
    void setStealthMode(bool stealthMode) {
        this->stealthMode = stealthMode;
    }
    bool getStealthMode() const {
        return stealthMode;
    }

};

class CargoAirplane : public Airplane {
    int cargoCapacity; // вмістимість вантажу
   string cargoType; // тип вантажу
public:
    CargoAirplane() : cargoCapacity(0), cargoType("невідомо"), Airplane() {}
    
    CargoAirplane(const char* model, int power, int cargoCapacity, string cargoType) : Airplane(model, power) {
        this->cargoCapacity = cargoCapacity;
        this->cargoType = cargoType;
    }
    
    ~CargoAirplane() {
        Airplane::~Airplane();
    }
    
    void input() {
        Airplane::input();
        cout << "Введіть вмістимість вантажу: ";
        cin >> cargoCapacity;
        cout << "Введіть тип вантажу: ";
        cin >> cargoType;
    }
    
    void print(){
        Airplane::print();
        cout << "Вмістимість вантажу: " << cargoCapacity << endl << "Тип вантажу: " <<
        cargoType << endl;
    }
    
    void setCargoCapacity(int cargoCapacity) {
        this->cargoCapacity = cargoCapacity;
    }
    int getCargoCapacity() const {
        return cargoCapacity;
    }
    void setCargoType(string cargoType) {
        this->cargoType = cargoType;
    }
    string getCargoType() const {
        return cargoType;
    }

};

int main() {
    MilitaryFighter plane1;
    plane1.input();
    plane1.print();
    
    CargoAirplane plane2;
    plane2.input();
    plane2.print();
    
    Airplane plane3(plane2);
    plane3.print();
    
    Airplane* plane4 = new Airplane();
    plane4->input();
    plane4->print();
    delete plane4;
    
    return 0;
}
