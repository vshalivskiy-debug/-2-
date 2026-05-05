#include <iostream>
#include <vector>
#include <string>
#include <windows.h>

using namespace std;

class LibraryItem {
protected:
    string title;

public:
    LibraryItem(string t) : title(t) {}

    virtual void PrintInfo() {
        cout << "Назва: " << title << endl;
    }

    virtual ~LibraryItem() {}
};

class Book : public LibraryItem {
    string author;

public:
    Book(string t, string a) : LibraryItem(t), author(a) {}

    void PrintInfo() override {
        cout << "Книга: " << title << " | Автор: " << author << endl;
    }
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    vector<LibraryItem*> library;

    library.push_back(new Book("Кобзар", "Шевченко"));
    library.push_back(new Book("1984", "Оруелл"));

    for (auto item : library) {
        item->PrintInfo();
    }

    for (auto item : library) {
        delete item;
    }

    return 0;
}