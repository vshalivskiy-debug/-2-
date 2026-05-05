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
Book CreateBook(int choice) {
    if (choice == 1) {
        return Book("Кобзар");
    }
    else {
        return Book("1984");
    }
}

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Book book1 = CreateBook(1);
    Book book2 = CreateBook(2);

    book1.Print();
    book2.Print();

    return 0;
}