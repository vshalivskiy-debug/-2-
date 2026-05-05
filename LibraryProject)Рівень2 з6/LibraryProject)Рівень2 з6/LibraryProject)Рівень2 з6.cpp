#include <iostream>
#include <vector>
#include <list>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    vector<int> v = { 10, 20, 30 };
    list<int> l = { 10, 20, 30 };

    v.push_back(40);
    l.push_back(40);

    cout << "Vector:" << endl;
    for (int x : v) {
        cout << x << " ";
    }

    cout << endl << "Перший елемент vector: " << v[0] << endl;

    cout << endl << "List:" << endl;
    for (int x : l) {
        cout << x << " ";
    }

    // l[0] не можна використовувати, бо list не має доступу за індексом

    return 0;
}