#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

// ===================== ШАБЛОННИЙ КЛАС СТЕК =====================
template <class T>
class Stack {
private:
    T data[100];
    int top;

public:
    Stack() {
        top = -1;
    }

    // Додавання елемента у стек
    void Push(T value) {
        if (top >= 99) {
            cout << "Стек переповнений!" << endl;
            return;
        }

        top++;
        data[top] = value;
    }

    // Читання елемента зі стеку
    T Pop() {
        if (top < 0) {
            cout << "Стек порожній!" << endl;
            return T();
        }

        T value = data[top];
        top--;
        return value;
    }

    // Пошук найдовшого рядка
    T FindLongest() {
        if (top < 0) {
            return T();
        }

        T longest = data[0];

        for (int i = 1; i <= top; i++) {
            if (data[i].length() > longest.length()) {
                longest = data[i];
            }
        }

        return longest;
    }

    // Перевірка, чи стек порожній
    bool IsEmpty() {
        return top < 0;
    }
};

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Stack<string> stack;

    stack.Push("Книга");
    stack.Push("Бібліотека");
    stack.Push("Журнал");
    stack.Push("Енциклопедія");

    cout << "Найдовший рядок у стеку: " << stack.FindLongest() << endl;

    cout << endl << "Читання рядків зі стеку:" << endl;

    while (!stack.IsEmpty()) {
        cout << stack.Pop() << endl;
    }

    return 0;
}