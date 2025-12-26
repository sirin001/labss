#include <iostream>

using namespace std;

const int LIMIT = 100;

class ArrayOutOfBoundsException {
private:
    int index;
public:
    ArrayOutOfBoundsException(int i) {
        index = i;
    }
    int getIndex() const {
        return index;
    }
};

class safearay {
private:
    int arr[LIMIT];
public:
    int& operator [](int n) {
        if (n < 0 || n >= LIMIT) {
            throw ArrayOutOfBoundsException(n);
        }
        return arr[n];
    }
};

/////////////////////////////////////////////////////////////////////////////

class TimeException {
private:
    string errorLocation;
    double errorValue;

public:
    TimeException(string location, double value) : errorLocation(location), errorValue(value) {}

    string getErrorLocation() const {
        return errorLocation;
    }

    double getErrorValue() const {
        return errorValue;
    }
};

class Time {
private:
    long double hours;
    long double minutes;
    long double seconds;

public:
    Time() : hours(0), minutes(0), seconds(0) {}

    Time(int hours, int minutes, int seconds) : hours(hours), minutes(minutes), seconds(seconds) {}

    void display() const {
        cout << hours << ":" << minutes << ":" << seconds << endl;
    }

    Time(const Time& rhs) : hours(rhs.hours), minutes(rhs.minutes), seconds(rhs.seconds) {}

    Time operator+(const Time& rhs) const {
        Time result;
        result.hours = this->hours + rhs.hours;
        result.minutes = this->minutes + rhs.minutes;
        result.seconds = this->seconds + rhs.seconds;
        return result;
    }

    Time operator-(const Time& rhs) const {
        Time result;
        result.hours = this->hours - rhs.hours;
        result.minutes = this->minutes - rhs.minutes;
        result.seconds = this->seconds - rhs.seconds;
        return result;
    }

    Time operator*(const Time& rhs) const {
        Time result;
        result.hours = this->hours * rhs.hours;
        result.minutes = this->minutes * rhs.minutes;
        result.seconds = this->seconds * rhs.seconds;
        return result;
    }

    Time operator/(const Time& rhs) const {
        if (rhs.hours == 0 || rhs.minutes == 0 || rhs.seconds == 0) {
            throw TimeException("операція ділення", 0);
        }
        Time result;
        result.hours = this->hours / rhs.hours;
        result.minutes = this->minutes / rhs.minutes;
        result.seconds = this->seconds / rhs.seconds;
        return result;
    }

    Time& operator=(const Time& rhs) {
        this->hours = rhs.hours;
        this->minutes = rhs.minutes;
        this->seconds = rhs.seconds;
        return *this;
    }

    friend ostream& operator<<(ostream& out, const Time& time) {
        out << time.hours << " год " << time.minutes << " хв " << time.seconds << " сек" << endl;
        return out;
    }

    friend istream& operator>>(istream& in, Time& time) {
        cout << "Введіть години: ";
        in >> time.hours;
        cout << "Введіть хвилини: ";
        in >> time.minutes;
        cout << "Введіть секунди: ";
        in >> time.seconds;

        if (time.hours < 0 || time.minutes < 0 || time.seconds < 0) {
            throw TimeException("ввід часу", min({ time.hours, time.minutes, time.seconds }));
        }

        while (time.seconds >= 60) {
            time.seconds -= 60;
            time.minutes += 1;
        }

        while (time.minutes >= 60) {
            time.minutes -= 60;
            time.hours += 1;
        }

        return in;
    }
};

int main() {
    setlocale(LC_CTYPE, "ukr");
    safearay sa1;
    try {
        for (int j = 0; j < LIMIT; j++)
            sa1[j] = j * 10;

        for (int j = 0; j < LIMIT; j++) {
            int temp = sa1[j];
            cout << "Element " << j << " is " << temp << endl;
        }

        // cout << "Вихід за межі: " << sa1[144] << endl;
    }
    catch (const ArrayOutOfBoundsException& e) {
        cout << "\nПомилка: елемент з індексом " << e.getIndex() << " вийшов за межі масиву" << endl;
    }

    Time objA, objB, objC;

    try {
        cout << "Введіть час для об'єкта A:" << endl;
        cin >> objA;
        cout << objA;

        cout << "Введіть час для об'єкта B:" << endl;
        cin >> objB;
        cout << objB;

        objC = objA + objB;
        cout << "Сума: " << objC;

        objC = objA - objB;
        cout << "Різниця: " << objC;

        objC = objA * objB;
        cout << "Добуток: " << objC;

        objC = objA / objB;
        cout << "Частка: " << objC;
    }
    catch (const TimeException& ex) {
        cout << "Помилка в " << ex.getErrorLocation() << ": значення " << ex.getErrorValue() << " некоректне.\n";
    }

    return 0;
}
