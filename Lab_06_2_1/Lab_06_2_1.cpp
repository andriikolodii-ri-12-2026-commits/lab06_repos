// Lab_06_2_1.cpp
// Колодій Андрій
// Лабораторна робота № 6.2 (ітераційний спосіб)
// Опрацювання одновимірних масивів ітераційними та рекурсивними способами.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size);
int SumMaxMin(int* a, const int size);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 10;     // кількість елементів масиву
    int a[n];             // масив
    int Low = -10;        // нижня межа діапазону значень
    int High = 10;        // верхня межа діапазону значень

    Create(a, n, Low, High);
    Print(a, n);

    cout << "max + min = " << SumMaxMin(a, n) << endl;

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

// сума максимального та мінімального елементів
int SumMaxMin(int* a, const int size)
{
    int max = a[0];       // перший елемент вважаємо максимальним
    int min = a[0];       // і мінімальним
    for (int i = 1; i < size; i++)
    {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }
    return max + min;
}