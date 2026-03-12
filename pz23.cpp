#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    setlocale(0, "");
    const int SIZE = 5;
    double a[SIZE];

    cout << "Введите 5 чисел:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    for (int i = 0; i < SIZE; i++) {
        double x = a[i];
        cout << "\nТаблица: " << i + 1 << "\n";
        cout << "| Число | Пример | Результат |\n";
        // Цикл for для вывода четырех операций
        for (int op = 0; op < 4; op++) {
            cout << "| " << x << " | ";
            switch (op) {
            case 0: cout << x << " + " << x << " | " << x + x << " |\n"; break;
            case 1: cout << x << " - " << x << " | " << x - x << " |\n"; break;
            case 2: cout << x << " / " << x << " | " << x / x << " |\n"; break;
            case 3: cout << x << " * " << x << " | " << x * x << " |\n"; break;
            }
        }
    }
    int _;
    cin >> _;
    return 0;
}
