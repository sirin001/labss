//Завдання 1
//#include <iostream>
//using namespace std;
//
//template <typename T>
//double average(T arr[], int size) {
//    double sum = 0;
//    for (int i = 0; i < size; ++i) {
//        sum += arr[i];
//    }
//    return sum / size;
//}
//
//int main() {
//    int intArr[] = {1, 2, 3, 4, 5};
//    long longArr[] = {1000000, 2000000, 3000000, 4000000, 5000000};
//    double doubleArr[] = {1.5, 2.5, 3.5, 4.5, 5.5};
//    char charArr[] = {65, 66, 67, 68, 69};
//
//    cout << "Середнє арифметичне для int: " << average(intArr, 5) << endl;
//    cout << "Середнє арифметичне для long: " << average(longArr, 5) << endl;
//    cout << "Середнє арифметичне для double: " << average(doubleArr, 5) << endl;
//    cout << "Середнє арифметичне для char: " << average(charArr, 5) << endl;
//
//    return 0;
//}




//Завдання 2
//#include <iostream>
//
//using namespace std;
//
//template <typename T>
//T amax(T* arr, int size) {
//    T max = arr[0];
//    for(int i = 1; i < size; ++i) {
//        if(arr[i] > max) {
//            max = arr[i];
//        }
//    }
//    
//    return max;
//};
//
//int main() {
//    int intArr[] = {1, 2, 3, 4, 5};
//    long longArr[] = {1000000, 2000000, 3000000, 4000000, 5000000};
//    double doubleArr[] = {1.5, 2.5, 3.5, 4.5, 5.5};
//    char charArr[] = {65, 66, 67, 68, 69};
//
//    cout << "Найбільше число з масиву int: " << amax(intArr, 5) << endl;
//    cout << "Найбільше число з масиву long: " << amax(longArr, 5) << endl;
//    cout << "Найбільше число з масиву double: " << amax(doubleArr, 5) << endl;
//    cout << "Найбільше число з масиву char: " << amax(charArr, 5) << endl;
//
//}


//Завдання 3
//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//template <typename T>
//class Arr {
//    vector<T> arr;
//public:
//    void input() {
//        int size;
//        cout << "Введіть розмір масиву: ";
//        cin >> size;
//        arr.resize(size);
//        
//        for(int i = 0; i < size; ++i) {
//            cout << "Введіть " << i + 1 << " елемент масиву: ";
//            cin >> arr[i];
//        }
//    }
//    
//    void print() {
//        for(int i = 0; i < arr.size(); ++i) {
//            cout << i + 1 << " елемент масиву: " << arr[i]<< endl;
//        }
//    }
//    
//    void arithmetic_mean() {
//        double mean = 0;
//        for(int i = 0; i < arr.size(); ++i) {
//            mean += arr[i];
//        }
//        
//        cout << "Cереднє арифметичне: " << mean / arr.size() << endl;
//    }
//    
//    void max() {
//        T max = arr[0];
//        
//        for(int i = 1; i < arr.size(); ++i) {
//            if(arr[i] > max) {
//                max = arr[i];
//            }
//        }
//        
//        cout << "Максимальне значення: " << max << endl;
//    }
//};
//
//int main() {
//    Arr<double> test;
//    Arr<int> test2;
//    
//    test.input();
//    test.print();
//    test.arithmetic_mean();
//    test.max();
//    
//    test2.input();
//    test2.print();
//    test2.arithmetic_mean();
//    test2.max();
//}

//Завдання 4
#include <iostream>
#include <cmath>

using namespace std;

template <typename T, int collumns, int rows = 1>
class NumArr {
    T array[rows][collumns];
public:
    void input() {
        if(rows == 1) {
            for(int i = 0; i < collumns; ++i) {
                cout << "Введіть " << i + 1 << " елемент масиву: ";
                cin >> array[1][i];
            }
        }
        else {
            for(int i = 0; i < rows; ++i) {
                for(int j = 0; j < collumns; ++j) {
                    cout << "Введіть елемент " << i + 1 << " рядка " << j + 1 << " стопвця: ";
                    cin >> array[i][j];
                }
            }
        }
    }
    
    void print() {
        if(rows == 1) {
            for(int i = 0; i < collumns; ++i) {
                cout << i + 1 << " елемент масиву: " << array[1][i] << endl;
            }
        }
        else {
            for(int i = 0; i < rows; ++i) {
                for(int j = 0; j < collumns; ++j) {
                    cout << "Елемент " << i + 1 << " рядка " << j + 1 << " стопвця: " << array[i][j] << endl;
                }
            }
        }
    }
    
    double norma() {
        double norma = 0;
        if(rows == 1) {
            for(int i = 0; i < collumns; ++i) {
                norma += pow(array[1][i], 2);
            }
            norma = sqrt(norma);
        }
        else {
            norma = array[0][1];
            for(int i = 0; i < rows; ++i) {
                for(int j = 0; j < collumns; ++j) {
                    if(fabs(array[i][j]) > norma) {
                        norma = array[i][j];
                    }
                }
            }
        }
        
        return norma;
    }
};

int main() {
    NumArr<int, 5> arr;
    NumArr<int, 5, 2> arr2;
    arr.input();
    arr2.input();
    arr.print();
    arr2.print();
    cout << "Норма: " << arr.norma() << endl;
    cout << "Норма: " << arr2.norma() << endl;
}
