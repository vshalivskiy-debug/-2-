#include <iostream>
#include <windows.h>

using namespace std;

// Неправильна функція
int* getPointer() {
    int x = 10;   // локальна змінна
    return &x;    // ПОВЕРТАЄМО АДРЕСУ ЛОКАЛЬНОЇ ЗМІННОЇ ❌
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int* p = getPointer();

    cout << "Значення: " << *p << endl; // НЕВИЗНАЧЕНА ПОВЕДІНКА

    return 0;
}