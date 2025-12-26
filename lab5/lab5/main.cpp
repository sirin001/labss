//Завдання 1
//
//#include <iostream>
//using namespace std;
//
//class Publication {
//    string name;
//    float price;
//public:
//    virtual ~Publication() {}
//
//    virtual void getData() {
//        cout << "Введіть назву книги: ";
//        cin >> name;
//        cout << "Введіть ціну книги: ";
//        cin >> price;
//    }
//
//    virtual void printData() const {
//        cout << "Назва книги: " << name << endl << "Ціна книги: " << price << endl;
//    }
//};
//
//class Book : public Publication {
//    int number_of_pages;
//public:
//    void getData() override {
//        Publication::getData();
//        cout << "Введіть кількість сторінок: ";
//        cin >> number_of_pages;
//    }
//
//    void printData() const override {
//        Publication::printData();
//        cout << "Кількість сторінок: " << number_of_pages << endl;
//    }
//};
//
//class AudioBook : public Publication {
//    float duration;
//public:
//    void getData() override {
//        Publication::getData();
//        cout << "Введіть тривалість книги у хв: ";
//        cin >> duration;
//    }
//
//    void printData() const override {
//        Publication::printData();
//        cout << "Тривалість книги: " << duration << " хв" << endl;
//    }
//};
//
//int main() {
//    Publication* publication[4];
//    string answer;
//
//    for (int i = 0; i < 4; i++) {
//        cout << "Створити book чи audiobook: ";
//        cin >> answer;
//        if (answer == "book") {
//            publication[i] = new Book();
//        } else if (answer == "audiobook") {
//            publication[i] = new AudioBook();
//        } else {
//            cout << "Невірний вибір!" << endl;
//            i--;
//            continue;
//        }
//        publication[i]->getData();
//    }
//
//    for (int i = 0; i < 4; i++) {
//        publication[i]->printData();
//    }
//
//    return 0;
//}
//


//Завдання 2

//#include <iostream>
//using namespace std;
//
//class Publication {
//    string name;
//    float price;
//public:
//    virtual ~Publication() {}
//
//    virtual void getData() {
//        cout << "Введіть назву книги: ";
//        cin >> name;
//        cout << "Введіть ціну книги: ";
//        cin >> price;
//    }
//
//    virtual void printData() const {
//        cout << "Назва книги: " << name << endl << "Ціна книги: " << price << endl;
//    }
//};
//
//class Book : public Publication {
//    int number_of_pages;
//public:
//    void getData() override {
//        Publication::getData();
//        cout << "Введіть кількість сторінок: ";
//        cin >> number_of_pages;
//    }
//
//    void printData() const override {
//        Publication::printData();
//        cout << "Кількість сторінок: " << number_of_pages << endl;
//        cout << (isOversized() ? "Перевищення розміру!\n" : "");
//    }
//    
//    virtual bool isOversized() const {
//        bool isOversized = false;
//        if(number_of_pages > 800) {
//            isOversized = true;
//        }
//        
//        return isOversized;
//    }
//};
//
//class AudioBook : public Publication {
//    float duration;
//public:
//    void getData() override {
//        Publication::getData();
//        cout << "Введіть тривалість книги у хв: ";
//        cin >> duration;
//    }
//
//    void printData() const override {
//        Publication::printData();
//        cout << "Тривалість книги: " << duration << " хв" << endl;
//        cout << (isOversized() ? "Перевищення рзоміру!\n" : "");
//    }
//    
//    virtual bool isOversized() const {
//        bool isOversized = false;
//        if(duration > 90) {
//            isOversized = true;
//        }
//        
//        return isOversized;
//    }
//
//};
//
//int main() {
//    Publication* publication[4];
//    string answer;
//
//    for (int i = 0; i < 4; i++) {
//        cout << "Створити book чи audiobook: ";
//        cin >> answer;
//        if (answer == "book") {
//            publication[i] = new Book();
//        } else if (answer == "audiobook") {
//            publication[i] = new AudioBook();
//        } else {
//            cout << "Невірний вибір!" << endl;
//            i--;
//            continue;
//        }
//        publication[i]->getData();
//    }
//
//    for (int i = 0; i < 4; i++) {
//        publication[i]->printData();
//    }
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
    
    virtual void input() {
        char tempModel[100];
        cout << "Введіть модель літака: ";
        cin >> tempModel;
        setModel(tempModel);
        cout << "Введіть потужність літака: ";
        cin >> power;
    }
    
    virtual void print() const {
        cout << "Модель літака: " << model << endl << "Потужність: " << power << endl;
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
     
    void input() override{
        Airplane::input();
        cout << "Введіть кількість ракет: ";
        cin >> missiles;
        cout << "Чи у літака є режим невидимості?(0 - ні, 1 - так): ";
        cin >> stealthMode;
    }
     
    void print() const override{
        Airplane::print();
        cout << "Кількість ракет: " << missiles << endl << "Режим невидимості: " << (stealthMode ? "присутній" : "немає") << endl;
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
     
    void input() override {
        Airplane::input();
        cout << "Введіть вмістимість вантажу: ";
        cin >> cargoCapacity;
        cout << "Введіть тип вантажу: ";
        cin >> cargoType;
    }
     
    void print() const override {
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
    Airplane* plane[4];
    string answer;
 
    for (int i = 0; i < 4; i++) {
        cout << "Створити MilitaryFighter чи CargoAirplane: ";
        cin >> answer;
        if (answer == "MilitaryFighter") {
            plane[i] = new MilitaryFighter();
        } else if (answer == "CargoAirplane") {
            plane[i] = new CargoAirplane();
        } else {
            cout << "Невірний вибір!" << endl;
            i--;
            continue;
        }
        plane[i]->input();
    }
 
    for (int i = 0; i < 4; i++) {
        plane[i]->print();
    }
 
    return 0;
}
