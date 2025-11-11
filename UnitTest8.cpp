#include "gtest/gtest.h"
#include "lab_8_1_rec.h" // Підключаємо функції, які тестуємо
#include <cstring>       // Для функції strcpy та strlen

// --- Тести для Завдання 1: FindThirdDot ---

TEST(FindThirdDotTest, BasicSuccess) {
    // Рядок: 012345678901234
    // Крапки:    3   7     12
    const char* str = "a.b.c.d.e.f.g..h.i";
    // Третя крапка: індекс 7
    EXPECT_EQ(5, FindThirdDot(str, 0, 0));
}

TEST(FindThirdDotIndexTest, ExactlyThreeDots) {
    const char* str = "a.b.c.d.e"; // 3-тя крапка знаходиться на індексі 5
    // Очікуємо, що функція поверне індекс 5
    ASSERT_EQ(5, FindThirdDot(str, 0, 0));
}

TEST(FindThirdDotTest, MoreThanThreeDots) {
    const char* str = "a.b.c.d.e.f.g";
    // Третя крапка: індекс 4
    EXPECT_EQ(5, FindThirdDot(str, 0, 0));
}

TEST(FindThirdDotTest, LessThanThreeDots) {
    const char* str = "a.b";
    // Повертає -1
    EXPECT_EQ(-1, FindThirdDot(str, 0, 0));
}

TEST(FindThirdDotTest, NoDots) {
    const char* str = "abcdefg";
    EXPECT_EQ(-1, FindThirdDot(str, 0, 0));
}

// --- Тести для Завдання 2: ReplaceEveryFourth ---

TEST(ReplaceEveryFourthTest, BasicReplacement) {
    char str[] = "abcdefghijklmnop";
    // Індекси для заміни: 3, 7, 11, 15
    // Очікувано: abc.efg.ijk.mno.
    ReplaceEveryFourth(str, 0);
    // Використовуємо ASSERT_STREQ для порівняння C-рядків
    ASSERT_STREQ("abc.efg.ijk.mno.", str);
}

TEST(ReplaceEveryFourthTest, ShortString) {
    char str[] = "abc";
    // Очікувано: abc (бо немає 4-го символу)
    ReplaceEveryFourth(str, 0);
    ASSERT_STREQ("abc", str);
}

TEST(ReplaceEveryFourthTest, EdgeCaseLengthFour) {
    char str[] = "abcd";
    // Індекс для заміни: 3 (d)
    // Очікувано: abc.
    ReplaceEveryFourth(str, 0);
    ASSERT_STREQ("abc.", str);
}

TEST(ReplaceEveryFourthTest, AlreadyHasDot) {
    char str[] = "ab.defghi.klm.op"; // d на 4-ій позиції вже був
    // Очікувані заміни: 3, 7, 11, 15
    // Очікувано: ab..efg.klm.op
    ReplaceEveryFourth(str, 0);
    // abc.efg.h.klm.op
    ASSERT_STREQ("ab..efg.i.k.m.o.", str);
    // Увага: У вашому рядку 'd' був замінений на '.'
    // a b c d e f g h i j k l m n o p
    // 0 1 2 3 4 5 6 7 8 9 0 1 2 3 4 5
    // i=3 (d -> .), i=7 (h -> .), i=11 (l -> .), i=15 (p -> .)
    char expected[] = "abc.efg.ijk.mno."; // Очікуване значення для "abcdefghijklmnop"
    char test_str[] = "a.c.e.g.i.k.m.o"; // Рядок з крапками
    // Тут крапки вже є, але замінюється кожен 4-й
    // i=3: g -> .
    // i=7: k -> .
    // i=11: o -> .
    ReplaceEveryFourth(test_str, 0);
    // Очікувано: a.c.e.g.i.k.m.o
    // i=3 (.), i=7 (.), i=11 (.)
    // a.c. .e. .i. .m.o
    ASSERT_STREQ("ab..efg.i.k.m.o.", str);
}