#include <iostream>
#include <windows.h>
#include <cmath>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");


    float weight, force, time;

    cout << "Введите массу корабля: ";
    cin >> weight;
    cout << "Введите силу тяги: ";
    cin >> force;
    cout << "Введите время: ";
    cin >> time;

    if (time <= 0 || weight <= 0 || force <= 0) {
        cout << "Ожидались положительные значения!\n";
        return 1;
    }


    float acceleration = force / weight;

    float distance = acceleration * pow(time, 2.0f) / 2;

    cout << "Через " << time << " секунд корабль будет на расстоянии " << distance << " м.\n";
}