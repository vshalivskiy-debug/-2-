#include <iostream>
#include <windows.h>

using namespace std;

// ===================== КЛАС =====================
class MyArray {
private:
    int data[5];

public:
    // Конструктор
    MyArray() {
        for (int i = 0; i < 5; i++) {
            data[i] = 0;
        }
    }

    // Перевантаження оператора []
    int& operator[](int index) {
        return data[index];
    }

    // Вивід масиву
    void Print() {
        for (int i = 0; i < 5; i++) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    MyArray arr;

    // Запис значень
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;

    // Виведення
    arr.Print();

    // Отримання значення
    cout << "arr[1] = " << arr[1] << endl;

    return 0;
}