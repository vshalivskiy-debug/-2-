#include <iostream>
#include <windows.h>

using namespace std;

// ===================== КЛАС =====================
class Book {
private:
    string title;

public:
    Book(string t) {
        title = t;
    }

    void Print() const {
        cout << "Книга: " << title << endl;
    }
};

// ===================== ФУНКЦІЯ =====================
void ShowBook(const Book& b) { // передача за посиланням
    b.Print();
}

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Book b1("Кобзар");

    ShowBook(b1);

    return 0;
}