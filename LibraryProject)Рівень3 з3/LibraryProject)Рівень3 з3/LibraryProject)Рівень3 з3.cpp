#include <iostream>
#include <cmath>
#include <windows.h>

using namespace std;

// ===================== АБСТРАКТНИЙ БАЗОВИЙ КЛАС =====================
class Equation {
public:
    virtual void Roots() = 0; // чисто віртуальна функція

    virtual ~Equation() {}
};

// ===================== КЛАС ЛІНІЙНИХ РІВНЯНЬ =====================
class LinearEquation : public Equation {
private:
    double a, b;

public:
    LinearEquation(double aValue, double bValue) {
        a = aValue;
        b = bValue;
    }

    void Roots() override {
        cout << "Лінійне рівняння: " << a << "x + " << b << " = 0" << endl;

        if (a == 0) {
            if (b == 0) {
                cout << "Рівняння має безліч розв'язків." << endl;
            }
            else {
                cout << "Рівняння не має розв'язків." << endl;
            }
        }
        else {
            double x = -b / a;
            cout << "Корінь: x = " << x << endl;
        }
    }
};

// ===================== КЛАС КВАДРАТНИХ РІВНЯНЬ =====================
class QuadraticEquation : public Equation {
private:
    double a, b, c;

public:
    QuadraticEquation(double aValue, double bValue, double cValue) {
        a = aValue;
        b = bValue;
        c = cValue;
    }

    void Roots() override {
        cout << "Квадратне рівняння: "
            << a << "x^2 + " << b << "x + " << c << " = 0" << endl;

        if (a == 0) {
            cout << "Це не квадратне рівняння." << endl;
            return;
        }

        double D = b * b - 4 * a * c;

        cout << "Дискримінант D = " << D << endl;

        if (D > 0) {
            double x1 = (-b + sqrt(D)) / (2 * a);
            double x2 = (-b - sqrt(D)) / (2 * a);

            cout << "Корені: x1 = " << x1 << ", x2 = " << x2 << endl;
        }
        else if (D == 0) {
            double x = -b / (2 * a);

            cout << "Один корінь: x = " << x << endl;
        }
        else {
            cout << "Дійсних коренів немає." << endl;
        }
    }
};

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    LinearEquation linear(2, -4);
    QuadraticEquation quadratic(1, -5, 6);

    Equation* equations[2];

    equations[0] = &linear;
    equations[1] = &quadratic;

    for (int i = 0; i < 2; i++) {
        equations[i]->Roots();
        cout << endl;
    }

    return 0;
}