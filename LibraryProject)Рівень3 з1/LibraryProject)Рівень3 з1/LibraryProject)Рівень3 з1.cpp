#include <iostream>
#include <windows.h>

using namespace std;

// ===================== ПАРАМЕТРИЗОВАНИЙ КЛАС СПИСКУ =====================
template <class T>
class CircularList {
private:
    struct Node {
        T data;
        Node* next;

        Node(T value) {
            data = value;
            next = nullptr;
        }
    };

    Node* head;
    int count;

public:
    CircularList() {
        head = nullptr;
        count = 0;
    }

    // Додавання елемента у список
    void Add(T value) {
        Node* newNode = new Node(value);

        if (head == nullptr) {
            head = newNode;
            newNode->next = head;
        }
        else {
            Node* temp = head;

            while (temp->next != head) {
                temp = temp->next;
            }

            temp->next = newNode;
            newNode->next = head;
        }

        count++;
    }

    // Видалення елемента зі списку
    void Remove(T value) {
        if (head == nullptr) {
            cout << "Список порожній!" << endl;
            return;
        }

        Node* current = head;
        Node* previous = nullptr;

        do {
            if (current->data == value) {
                // якщо видаляємо єдиний елемент
                if (current == head && current->next == head) {
                    delete current;
                    head = nullptr;
                }
                // якщо видаляємо перший елемент
                else if (current == head) {
                    Node* last = head;

                    while (last->next != head) {
                        last = last->next;
                    }

                    head = head->next;
                    last->next = head;
                    delete current;
                }
                // якщо видаляємо не перший елемент
                else {
                    previous->next = current->next;
                    delete current;
                }

                count--;
                cout << "Елемент видалено." << endl;
                return;
            }

            previous = current;
            current = current->next;

        } while (current != head);

        cout << "Елемент не знайдено!" << endl;
    }

    // Виведення елементів списку
    void Print() {
        if (head == nullptr) {
            cout << "Список порожній!" << endl;
            return;
        }

        Node* temp = head;

        cout << "Елементи списку: ";

        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);

        cout << endl;
    }

    // Визначення кількості елементів
    int Size() {
        return count;
    }

    // Деструктор
    ~CircularList() {
        if (head == nullptr) {
            return;
        }

        Node* current = head->next;

        while (current != head) {
            Node* temp = current;
            current = current->next;
            delete temp;
        }

        delete head;
    }
};

// ===================== MAIN =====================
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    CircularList<int> list;

    list.Add(10);
    list.Add(20);
    list.Add(30);
    list.Add(40);

    list.Print();

    cout << "Кількість елементів: " << list.Size() << endl;

    list.Remove(20);

    list.Print();

    cout << "Кількість елементів після видалення: " << list.Size() << endl;

    return 0;
}