// Lab_06_3_2.cpp
// Колодій Андрій
// Лабораторна робота № 6.3 (рекурсивний спосіб)
// Опрацювання одновимірних масивів за допомогою звичайних функцій та шаблонів.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

// звичайні функції
void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
int Count(int* a, const int size, int i);

// шаблони функцій
template <typename T>
void Create(T* a, const int size, const int Low, const int High, int i);
template <typename T>
void Print(T* a, const int size, int i);
template <typename T>
int Count(T* a, const int size, int i);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 10;     // кількість елементів масиву
    int Low = -10;        // нижня межа діапазону значень
    int High = 10;        // верхня межа діапазону значень

    int a[n];             // масив цілих чисел типу int
    Create(a, n, Low, High, 0);
    Print(a, n, 0);
    cout << "Count(a, n) = " << Count(a, n, 0) << endl;
    cout << "Count<int>(a, n) = " << Count<int>(a, n, 0) << endl;

    long b[n];            // масив цілих чисел типу long
    Create<long>(b, n, Low, High, 0);
    Print<long>(b, n, 0);
    cout << "Count<long>(b, n) = " << Count<long>(b, n, 0) << endl;

    return 0;
}

// формування масиву за допомогою генератора випадкових чисел
void Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

// виведення масиву в рядок
void Print(int* a, const int size, int i)
{
    cout << setw(4) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

// кількість парних елементів
int Count(int* a, const int size, int i)
{
    if (i < size)
    {
        if (a[i] % 2 == 0)
            return 1 + Count(a, size, i + 1);
        else
            return Count(a, size, i + 1);
    }
    else
        return 0;
}

// шаблон: формування масиву за допомогою генератора випадкових чисел
template <typename T>
void Create(T* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create<T>(a, size, Low, High, i + 1);
}

// шаблон: виведення масиву в рядок
template <typename T>
void Print(T* a, const int size, int i)
{
    cout << setw(4) << a[i];
    if (i < size - 1)
        Print<T>(a, size, i + 1);
    else
        cout << endl;
}

// шаблон: кількість парних елементів
template <typename T>
int Count(T* a, const int size, int i)
{
    if (i < size)
    {
        if (a[i] % 2 == 0)
            return 1 + Count<T>(a, size, i + 1);
        else
            return Count<T>(a, size, i + 1);
    }
    else
        return 0;
}