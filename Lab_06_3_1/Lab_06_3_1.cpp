// Lab_06_3_1.cpp
// Колодій Андрій
// Лабораторна робота № 6.3 (ітераційний спосіб)
// Опрацювання одновимірних масивів за допомогою звичайних функцій та шаблонів.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

// звичайні функції
void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size);
int Count(int* a, const int size);

// шаблони функцій
template <typename T>
void Create(T* a, const int size, const int Low, const int High);
template <typename T>
void Print(T* a, const int size);
template <typename T>
int Count(T* a, const int size);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 10;     // кількість елементів масиву
    int Low = -10;        // нижня межа діапазону значень
    int High = 10;        // верхня межа діапазону значень

    int a[n];             // масив цілих чисел типу int
    Create(a, n, Low, High);
    Print(a, n);
    cout << "Count(a, n) = " << Count(a, n) << endl;
    cout << "Count<int>(a, n) = " << Count<int>(a, n) << endl;

    long b[n];            // масив цілих чисел типу long
    Create<long>(b, n, Low, High);
    Print<long>(b, n);
    cout << "Count<long>(b, n) = " << Count<long>(b, n) << endl;

    return 0;
}

// формування масиву за допомогою генератора випадкових чисел
void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

// виведення масиву в рядок
void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

// кількість парних елементів
int Count(int* a, const int size)
{
    int k = 0;
    for (int i = 0; i < size; i++)
        if (a[i] % 2 == 0)
            k++;
    return k;
}

// шаблон: формування масиву за допомогою генератора випадкових чисел
template <typename T>
void Create(T* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

// шаблон: виведення масиву в рядок
template <typename T>
void Print(T* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

// шаблон: кількість парних елементів
template <typename T>
int Count(T* a, const int size)
{
    int k = 0;
    for (int i = 0; i < size; i++)
        if (a[i] % 2 == 0)
            k++;
    return k;
}