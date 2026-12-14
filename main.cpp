#include "vronin.h"
#include <iostream>
#include <limits>

using namespace std;

double readPositiveDouble(const char* prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value <= 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка: введите положительное число.\n";
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

int main() {
    int choice;
    do {
        cout << "\n=== Меню (Вариант 5) ===\n";
        cout << "1 - Площадь равностороннего треугольника\n";
        cout << "2 - Периметр равностороннего треугольника\n";
        cout << "3 - Высота равностороннего треугольника\n";
        cout << "0 - Выход\n";
        cout << "Выбор: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1: {
                double a = readPositiveDouble("Введите сторону a: ");
                cout << "Площадь = " << equilateralArea(a) << "\n";
                break;
            }
            case 2: {
                double a = readPositiveDouble("Введите сторону a: ");
                cout << "Периметр = " << equilateralPerimeter(a) << "\n";
                break;
            }
            case 3: {
                double a = readPositiveDouble("Введите сторону a: ");
                cout << "Высота = " << equilateralHeight(a) << "\n";
                break;
            }
            case 0:
                cout << "Выход.\n";
                break;
            default:
                cout << "Неверный пункт.\n";
        }
    } while (choice != 0);
    return 0;
}