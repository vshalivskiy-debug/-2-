#include <iostream>
#include <windows.h>

using namespace std;

// ===================== ІНТЕРФЕЙС =====================
class IShape {
public:
    virtual void Draw() = 0;
    virtual ~IShape() {}
};

// ===================== АБСТРАКТНИЙ КЛАС =====================
class Shape {
protected:
    string name;

public:
    Shape(string n) : name(n) {}

    virtual void Draw() = 0; // чисто віртуальний

    void ShowName() { // звичайний метод
        cout << "Фігура: " << name << endl;
    }
};

// ===================== РЕАЛІЗАЦІЯ =====================
class Circle : public IShape, public Shape {
public:
    Circle() : Shape("Коло") {}

    void Draw() override {
        cout << "Малюємо коло" << endl;
    }
};

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Circle c;

    c.Draw();
    c.ShowName();

    return 0;
}