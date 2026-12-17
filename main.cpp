#include <iostream>
#include <iomanip>
#include <locale.h>
#include <windows.h>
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
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, "");
    int choice;

    do {

        cout << "\n=== Вариант 86: Конвертация валют (B) ===\n";
        cout << "1. Конвертация рублей в иностранную валюту\n";
        cout << "2. Конвертация иностранной валюты в рубли\n";
        cout << "0. Выход\n";

        cout << "Выберите действие: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            double rub, rate;

            cout << "\n--- Рубли -> иностранная валюта ---\n";
            cout << "Введите сумму в рублях: ";
            cin >> rub;

            cout << "Введите курс (рублей за 1 единицу валюты): ";
            cin >> rate;

            if (rate > 0) {
                cout << fixed << setprecision(2);
                cout << "\nРезультат конвертации: "
                    << toForeign(rub, rate)
                    << " единиц иностранной валюты\n";
            }
            else {
                cout << "Ошибка: курс должен быть больше нуля.\n";
            }

            break;
        }

        case 2: {
            double amount, rate;

            cout << "\n--- Иностранная валюта -> рубли ---\n";
            cout << "Введите сумму в иностранной валюте: ";
            cin >> amount;

            cout << "Введите курс (рублей за 1 единицу валюты): ";
            cin >> rate;

            if (rate > 0) {
                cout << fixed << setprecision(2);
                cout << "\nРезультат конвертации: "
                    << toRub(amount, rate) << " руб.\n";
            }
            else {
                cout << "Ошибка: курс должен быть больше нуля.\n";
            }

            break;
        }

        case 0:
            cout << fixed << setprecision(2);
            cout << "Работа программы завершена.\n";
            break;

        default:
            cout << "Ошибка: выберите существующий пункт меню.\n";
        }

    } while (choice != 0);

    return 0;
}