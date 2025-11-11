#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include "lab_8_1_rec.h" // Підключаємо наш функціонал

using namespace std;

int main() {
    const int MAX_LEN = 101;
    char str[MAX_LEN];

    cout << "Введіть рядок (має містити принаймні три крапки): " << endl;
    cin.getline(str, MAX_LEN);

    cout << "---" << endl;
    cout << "Вхідний рядок: " << str << endl;
    cout << "---" << endl;

    // --- Завдання 1 ---
    int third_dot_index = FindThirdDot(str, 0, 0);

    cout << "Результати Завдання 1 (Пошук):" << endl;
    if (third_dot_index != -1) {
        cout << "Індекс (i) третьої крапки: " << third_dot_index << endl;
        cout << "Позиція (нумерація з 1) третьої крапки: " << third_dot_index + 1 << endl;
    } else {
        cout << "У рядку знайдено менше трьох крапок." << endl;
    }

    cout << "---" << endl;

    // --- Завдання 2 ---
    ReplaceEveryFourth(str, 0);

    cout << "Результати Завдання 2 (Заміна):" << endl;
    cout << "Модифікований рядок (результат): " << str << endl;
    cout << "---" << endl;

    return 0;
}