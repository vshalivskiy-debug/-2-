#include <iostream>
#include <windows.h>

using namespace std;

// ===================== ІНТЕРФЕЙС =====================
class IShape {
public:
    virtual void Draw() = 0;

    // Віртуальний деструктор
    virtual ~IShape() {
        cout << "Деструктор IShape" << endl;
    }
};

// ===================== РЕАЛІЗАЦІЯ =====================
class Circle : public IShape {
public:
    void Draw() override {
        cout << "Малюємо коло" << endl;
    }

    ~Circle() {
        cout << "Деструктор Circle" << endl;
    }
};

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    IShape* shape = new Circle();

    shape->Draw();

    delete shape; // важливо!

    return 0;
}