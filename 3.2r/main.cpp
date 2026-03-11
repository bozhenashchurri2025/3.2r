#include <iostream>

using namespace std;

// Структура вузла лінійного однонаправленого списку
struct Node {
    int data;       // Інформаційне поле
    Node* next;     // Вказівник на наступний елемент
};

// Функція: створює новий вузол та повертає вказівник на нього
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

// Рекурсивна функція: додає елемент у кінець списку
void appendNodeRecursive(Node*& head, int value) {
    // Базовий випадок: якщо дійшли до кінця (або список порожній), створюємо вузол
    if (head == nullptr) {
        head = createNode(value);
        return;
    }
    // Рекурсивний крок: йдемо далі по списку
    appendNodeRecursive(head->next, value);
}

// Рекурсивна функція: виводить значення елементів списку на екран
void printListRecursive(const Node* head) {
    // Базовий випадок: кінець списку
    if (head == nullptr) {
        cout << endl;
        return;
    }
    // Дія: друкуємо поточний елемент і йдемо далі
    cout << head->data << " ";
    printListRecursive(head->next);
}

// Рекурсивна функція: збільшує значення інформаційного поля кожного елемента (Варіант 26)
void increaseElementsValueRecursive(Node* head, int increment) {
    // Базовий випадок: якщо вузол порожній, завершуємо рекурсію
    if (head == nullptr) {
        return;
    }

    // Дія над поточним вузлом
    head->data += increment;

    // Рекурсивний виклик для наступного вузла
    increaseElementsValueRecursive(head->next, increment);
}

// Рекурсивна функція: очищує пам'ять, виділену під список
void freeListRecursive(Node*& head) {
    // Базовий випадок: кінець списку
    if (head == nullptr) {
        return;
    }

    // Спочатку рекурсивно занурюємося до кінця списку
    freeListRecursive(head->next);

    // Повертаючись з рекурсії, видаляємо поточний вузол (видалення з кінця)
    delete head;
    head = nullptr;
}

int main() {
    // Встановлення української мови (опціонально)
    setlocale(LC_ALL, "Ukrainian");

    Node* head = nullptr; // Голова списку
    int n, value, increment;

    // 1. Формування заданого списку (використовуємо рекурсивне додавання)
    cout << "Введіть кількість елементів списку: ";
    cin >> n;

    if (n > 0) {
        cout << "Введіть " << n << " значень для списку:\n";
        for (int i = 0; i < n; ++i) {
            cin >> value;
            appendNodeRecursive(head, value);
        }
    }

    // 2. Роздрукувати список
    if (head == nullptr) {
        cout << "\nСписок порожній." << endl;
    } else {
        cout << "\nПочатковий список: ";
        printListRecursive(head);
    }

    // 3. Виконати вказані у завданні дії (Варіант 26) рекурсивно
    if (head != nullptr) {
        cout << "Введіть величину, на яку потрібно збільшити елементи: ";
        cin >> increment;

        // Виклик рекурсивної функції модифікації
        increaseElementsValueRecursive(head, increment);

        // 4. Вивести результат на екран
        cout << "Результат (змінений список): ";
        printListRecursive(head);
    }

    // Звільнення пам'яті за допомогою рекурсії
    freeListRecursive(head);

    return 0;
}