#include <iostream>
#include <iomanip> // Для setw
#include <cstdlib> // Для rand() і srand()
#include <ctime>   // Для time()

using namespace std;

// --- Допоміжні функції ---

/**
 * @brief Генерує випадкове число у заданому діапазоні [min, max].
 */
int getRandom(int min, int max) {
    return min + rand() % (max - min + 1);
}

/**
 * @brief Перевіряє критерій (чи є елемент парним).
 */
bool isEven(int x) {
    return (x % 2 == 0);
}

// --- Функції для роботи з масивом (Ітераційні) ---

/**
 * @brief Заповнює масив випадковими числами (ітераційно).
 */
void fillArrayIterative(int arr[], int size, int min, int max) {
    for (int i = 0; i < size; ++i) {
        arr[i] = getRandom(min, max);
    }
}

/**
 * @brief Виводить масив на екран у рядок (ітераційно).
 */
void printArrayIterative(const int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << setw(5) << arr[i]; // Зробимо ширину 5 для чисел -xx
    }
    cout << endl;
}

/**
 * @brief (Завдання 22) Обчислює суму парних елементів (ітераційно).
 */
int sumEvenElementsIterative(const int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; ++i) {
        if (isEven(arr[i])) {
            sum += arr[i];
        }
    }
    return sum; // Повертає суму, а не виводить
}

// --- Головна функція ---

int main() {
    // Встановлення української локалі
    setlocale(LC_ALL, "Ukrainian");

    // Ініціалізація генератора (з виправленням C4244)
    srand(static_cast<unsigned int>(time(NULL)));

    // Параметри
    const int SIZE = 20;
    const int MIN_VAL = -20;
    const int MAX_VAL = 20;

    int a[SIZE];

    cout << "--- Спосіб 1: Ітераційний ---" << endl;

    // 1. Сформувати масив
    fillArrayIterative(a, SIZE, MIN_VAL, MAX_VAL);

    // 2. Вивести його на екран
    cout << "Початковий масив:" << endl;
    printArrayIterative(a, SIZE);

    // 3. Виконати вказані дії (обчислити суму)
    int sum = sumEvenElementsIterative(a, SIZE);

    // 4. Вивести результат
    cout << "\nСума парних елементів: " << sum << endl;

    // Оскільки масив не був змінений, ми не виводимо його повторно.

    return 0;
}