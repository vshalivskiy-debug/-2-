#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
#include <windows.h>

using namespace std;

// Функція для for_each
void Print(int x) {
    cout << x << " ";
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // ===== for_each =====
    vector<int> numbers = { 1, 2, 3, 4, 5 };

    cout << "Елементи vector: ";
    for_each(numbers.begin(), numbers.end(), Print);

    cout << endl;

    // ===== map =====
    map<int, string> books;

    books[1] = "Кобзар";
    books[2] = "1984";

    cout << "Книги:" << endl;
    for (auto pair : books) {
        cout << pair.first << " -> " << pair.second << endl;
    }

    return 0;
}