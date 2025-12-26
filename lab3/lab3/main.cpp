//#include <iostream>
// 
//using namespace std;
// 
//class Time
//{
//private:
//    int hours;
//    int minutes;
//    int seconds;
// 
//    void check()
//    {
//        this->minutes += this->seconds / 60;
//        this->seconds %= 60;
// 
//        this->hours += this->minutes / 60;
//        this->minutes %= 60;
// 
//        this->hours %= 24;
//    }
// 
//public:
//    Time()
//    {
//        hours = 0;
//        minutes = 0;
//        seconds = 0;
//    }
// 
//    Time(int hours, int minutes, int seconds)
//    {
//        this->hours = hours;
//        this->minutes = minutes;
//        this->seconds = seconds;
//    }
// 
//    void display() { cout << hours << ":" << minutes << ":" << seconds << endl; }
// 
//    Time operator+(Time rhs)
//    {
//        Time result;
//        result.hours = this->hours + rhs.hours;
//        result.minutes = this->minutes + rhs.minutes;
//        result.seconds = this->seconds + rhs.seconds;
// 
//        result.check();
// 
//        return result;
//    }
// 
//    Time operator-(Time rhs)
//    {
//        Time result;
//        result.hours = this->hours - rhs.hours;
//        result.minutes = this->minutes - rhs.minutes;
//        result.seconds = this->seconds - rhs.seconds;
// 
//        result.check();
// 
//        return result;
//    }
// 
//    Time operator*(Time rhs)
//    {
//        Time result;
//        result.hours = this->hours * rhs.hours;
//        result.minutes = this->minutes * rhs.minutes;
//        result.seconds = this->seconds * rhs.seconds;
// 
//        result.check();
// 
//        return result;
//    }
// 
//    Time operator/(Time rhs)
//    {
//        Time result;
//        result.hours = this->hours / rhs.hours;
//        result.minutes = this->minutes / rhs.minutes;
//        result.seconds = this->seconds / rhs.seconds;
// 
//        result.check();
// 
//        return result;
//    }
// 
//    Time(const Time &rhs)
//    {
//        this->hours = rhs.hours;
//        this->minutes = rhs.minutes;
//        this->seconds = rhs.seconds;
//    }
// 
//    Time operator=(Time rhs)
//    {
//        this->hours = rhs.hours;
//        this->minutes = rhs.minutes;
//        this->seconds = rhs.seconds;
// 
//        return *this;
//    }
//};
// 
//int main()
//{
//    Time objA(10, 10, 10);
//    Time objB(7, 7, 7); // де х - номер у списку групи
//    Time objC;
//    objC = objA + objB;
//    objC.display();
//    objC = objA - objB;
//    objC.display();
//    objC = objA * objB;
//    objC.display();
//    objC = objA;
//    objC = objA / objB;
//    objC.display();
// 
//    return 0;
//}


#include <cstring>
#include <iostream>
#include <locale>

using namespace std;

class Airplane
{
private:
    char *model;
    int power;

public:
    Airplane()
        : model(nullptr)
        , power(0)
    {}

    Airplane(const char *model, int power)
    {
        this->model = new char[strlen(model) + 1];
        strcpy(this->model, model);
        this->power = power;
    }

    Airplane(const Airplane &other)
    {
        if (other.model != nullptr) {
            model = new char[strlen(other.model) + 1];
            strcpy(model, other.model);
        } else {
            model = nullptr;
        }
        power = other.power;
    }

    ~Airplane()
    {
        delete[] model;
    }

    void input()
    {
        char tempModel[100];
        cout << "Введіть модель літака: ";
        cin >> tempModel;
        setModel(tempModel);

        cout << "Введіть потужність літака: ";
        cin >> power;
    }

    void print() const
    {
        cout << "Модель літака: " << (model ? model : "невідома") << ", Потужність: " << power
             << endl;
    }

    void setModel(const char *model)
    {
        delete[] this->model;
        this->model = new char[strlen(model) + 1];
        strcpy(this->model, model);
    }

    char *getModel() const { return model; }

    void setPower(int power) { this->power = power; }

    int getPower() const { return power; }

    friend ostream &operator<<(ostream &, const Airplane &);
    friend istream &operator>>(istream &, Airplane &);
};

ostream &operator<<(ostream &os, const Airplane &x)
{
    os << "Модель літака: " << (x.model ? x.model : "невідома") << " "
       << "Потужність літака: " << x.power << endl;
    return os;
}

istream &operator>>(istream &is, Airplane &x)
{
    char tempModel[100];
    cout << "Введіть модель літака: ";
    is >> tempModel;
    x.setModel(tempModel);

    cout << "Введіть потужність літака: ";
    is >> x.power;

    return is;
}

int main()
{
    setlocale(LC_CTYPE, "ukr");
    
    Airplane plane1;
    cin >> plane1;
    cout << plane1;

    Airplane plane2("Boeing 747", 80000);
    cout << plane2;

    Airplane plane3(plane2);
    cout << plane3;

    Airplane *plane4 = new Airplane();
    cin >> *plane4;
    cout << *plane4;
    delete plane4;

    return 0;
}

