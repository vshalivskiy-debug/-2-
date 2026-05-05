#include <iostream>
#include <windows.h>

using namespace std;

// ===================== БАЗОВИЙ КЛАС =====================
class Base {
protected:
    int number;

public:
    Base(int n) {
        number = n;
    }

    // віртуальна функція
    virtual int Factorial(int n) {
        if (n <= 1) return 1;
        return n * Factorial(n - 1);
    }
};

// ===================== ПОХІДНИЙ КЛАС =====================
class Derived : public Base {
private:
    int arr[5];

public:
    Derived(int a[]) : Base(0) {
        for (int i = 0; i < 5; i++) {
            arr[i] = a[i];
        }
    }

    void ShowFactorials() {
        cout << "Число\tФакторіал" << endl;

        for (int i = 0; i < 5; i++) {
            cout << arr[i] << "\t" << Factorial(arr[i]) << endl;
        }
    }
};

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int numbers[5] = { 3, 4, 5, 6, 7 };

    Derived obj(numbers);

    obj.ShowFactorials();

    return 0;
}