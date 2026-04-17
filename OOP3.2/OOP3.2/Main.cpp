#include "Person.h"

int main() {
    // Демонстрація оператора виводу <<
    Adult a1("Alice", 30, 55.2, "ID12345");
    cout << "Initial adult: " << a1 << endl;

    // Демонстрація оператора вводу >>
    Adult a2;
    cout << "\n--- Testing Input for Adult ---" << endl;
    cin >> a2;
    cout << "You entered: " << a2 << endl;

    // Масив об'єктів
    cout << "\n--- Array of objects ---" << endl;
    Person* group[2];
    group[0] = new Person("Bob", 40, 90.0);
    group[1] = &a2;

    for (int i = 0; i < 2; i++) {
        group[i]->display();
    }

    delete group[0]; // group[1] не видаляємо, бо це адреса a2 (стек)
    return 0;
}