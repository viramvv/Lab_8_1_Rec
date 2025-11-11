#include "lab_8_1_rec.h"

// Завдання 1: Знайти індекс третьої крапки
int FindThirdDot(const char* str, int i, int dot_count) {
    if (str[i] == '\0') {
        return -1;
    }

    if (str[i] == '.') {
        dot_count++;
        if (dot_count == 3) {
            return i;
        }
    }

    return FindThirdDot(str, i + 1, dot_count);
}

// Завдання 2: Замінити кожний четвертий символ на крапку
void ReplaceEveryFourth(char* str, int i) {
    if (str[i] == '\0') {
        return;
    }

    // (i + 1) % 4 == 0 відповідає 4-му, 8-му, 12-му символам і т.д.
    if ((i + 1) % 4 == 0) {
        str[i] = '.';
    }

    ReplaceEveryFourth(str, i + 1);
}