#include <iostream>
#include <vector>
#include <algorithm>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    vector<int> numbers = { 1, 2, 3, 4, 5, 6, 7, 8 };

    // Рахуємо парні числа
    int count = count_if(numbers.begin(), numbers.end(), [](int x) {
        return x % 2 == 0;
        });

    cout << "Кількість парних: " << count << endl;

    // Знаходимо перше парне число
    auto it = find_if(numbers.begin(), numbers.end(), [](int x) {
        return x % 2 == 0;
        });

    if (it != numbers.end()) {
        cout << "Перше парне: " << *it << endl;
    }

    return 0;
}