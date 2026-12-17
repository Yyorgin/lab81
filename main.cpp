#include <iostream>
using namespace std;

// Перевод рублей в иностранную валюту
double toForeign(double rub, double rate) {
    return rub / rate;
}

// Перевод иностранной валюты в рубли
double toRub(double amount, double rate) {
    return amount * rate;
}

int main() {
    int choice;

    do {
        cout << "\n=== Вариант 86: Конвертация валют ===\n";
        cout << "1. Конвертация рублей в иностранную валюту\n";
        cout << "2. Конвертация иностранной валюты в рубли\n";
        cout << "0. Выход\n";

        cout << "Выберите действие: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Конвертация рублей в валюту\n";
            break;

        case 2:
            cout << "Конвертация валюты в рубли\n";
            break;

        case 0:
            cout << "Работа программы завершена.\n";
            break;

        default:
            cout << "Ошибка: выберите существующий пункт меню.\n";
        }

    } while (choice != 0);

    return 0;
}