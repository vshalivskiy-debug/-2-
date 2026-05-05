#include <iostream>
#include <windows.h>

using namespace std;

// ===================== ІНТЕРФЕЙС =====================
class IShape {
public:
    // чисто віртуальна функція
    virtual void Draw() = 0;

    // віртуальний деструктор
    virtual ~IShape() {}
};

// ===================== РЕАЛІЗАЦІЯ =====================
class Circle : public IShape {
public:
    void Draw() override {
        cout << "Малюємо коло" << endl;
    }
};

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    IShape* shape = new Circle();

    shape->Draw();

    delete shape;

    return 0;
}