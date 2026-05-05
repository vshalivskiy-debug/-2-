#include <iostream>
#include <windows.h>

using namespace std;

// ===================== КЛАС =====================
class Number {
private:
    int value;

public:
    Number(int v) {
        value = v;
    }

    void Print() {
        cout << "Значення: " << value << endl;
    }

    // friend-функція для "число + об'єкт"
    friend Number operator+(int n, const Number& obj);
};

// ===================== ПЕРЕВАНТАЖЕННЯ =====================
Number operator+(int n, const Number& obj) {
    return Number(n + obj.value);
}

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Number obj(10);

    Number result = 5 + obj; // число + об'єкт

    result.Print();

    return 0;
}