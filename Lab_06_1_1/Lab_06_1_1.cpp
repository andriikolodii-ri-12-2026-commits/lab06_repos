// Lab_06_1_1.cpp
// Колодій Андрій
// Лабораторна робота № 6.1 (ітераційний спосіб)
// Пошук елементів одновимірного масиву ітераційним та рекурсивним способом.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int* p, const int size, const int Low, const int High);
void Print(int* p, const int size);
int Count(int* p, const int size);
int Sum(int* p, const int size);
void Replace(int* p, const int size);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 20;     // кількість елементів масиву
    int p[n];             // масив
    int Low = -20;        // нижня межа діапазону значень
    int High = 34;        // верхня межа діапазону значень

    Create(p, n, Low, High);
    Print(p, n);

    cout << "count = " << Count(p, n) << endl;
    cout << "sum = " << Sum(p, n) << endl;

    Replace(p, n);
    Print(p, n);

    return 0;
}

// формування масиву за допомогою генератора випадкових чисел
void Create(int* p, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        p[i] = Low + rand() % (High - Low + 1);
}

// виведення масиву в рядок
void Print(int* p, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << p[i];
    cout << endl;
}

// кількість від'ємних парних елементів
int Count(int* p, const int size)
{
    int k = 0;
    for (int i = 0; i < size; i++)
        if (p[i] < 0 && p[i] % 2 == 0)
            k++;
    return k;
}

// сума від'ємних парних елементів
int Sum(int* p, const int size)
{
    int S = 0;
    for (int i = 0; i < size; i++)
        if (p[i] < 0 && p[i] % 2 == 0)
            S += p[i];
    return S;
}

// заміна нулями від'ємних парних елементів
void Replace(int* p, const int size)
{
    for (int i = 0; i < size; i++)
        if (p[i] < 0 && p[i] % 2 == 0)
            p[i] = 0;
}