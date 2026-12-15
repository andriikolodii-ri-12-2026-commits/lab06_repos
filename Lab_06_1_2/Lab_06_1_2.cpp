// Lab_06_1_2.cpp
// Колодій Андрій
// Лабораторна робота № 6.1 (рекурсивний спосіб)
// Пошук елементів одновимірного масиву ітераційним та рекурсивним способом.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int* p, const int size, const int Low, const int High, int i);
void Print(int* p, const int size, int i);
int Count(int* p, const int size, int i);
int Sum(int* p, const int size, int i);
void Replace(int* p, const int size, int i);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 20;     // кількість елементів масиву
    int p[n];             // масив
    int Low = -20;        // нижня межа діапазону значень
    int High = 34;        // верхня межа діапазону значень

    Create(p, n, Low, High, 0);
    Print(p, n, 0);

    cout << "count = " << Count(p, n, 0) << endl;
    cout << "sum = " << Sum(p, n, 0) << endl;

    Replace(p, n, 0);
    Print(p, n, 0);

    return 0;
}

// формування масиву за допомогою генератора випадкових чисел
void Create(int* p, const int size, const int Low, const int High, int i)
{
    p[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(p, size, Low, High, i + 1);
}

// виведення масиву в рядок
void Print(int* p, const int size, int i)
{
    cout << setw(4) << p[i];
    if (i < size - 1)
        Print(p, size, i + 1);
    else
        cout << endl;
}

// кількість від'ємних парних елементів
int Count(int* p, const int size, int i)
{
    if (i < size)
    {
        if (p[i] < 0 && p[i] % 2 == 0)
            return 1 + Count(p, size, i + 1);
        else
            return Count(p, size, i + 1);
    }
    else
        return 0;
}

// сума від'ємних парних елементів
int Sum(int* p, const int size, int i)
{
    if (i < size)
    {
        if (p[i] < 0 && p[i] % 2 == 0)
            return p[i] + Sum(p, size, i + 1);
        else
            return Sum(p, size, i + 1);
    }
    else
        return 0;
}

// заміна нулями від'ємних парних елементів
void Replace(int* p, const int size, int i)
{
    if (p[i] < 0 && p[i] % 2 == 0)
        p[i] = 0;
    if (i < size - 1)
        Replace(p, size, i + 1);
}