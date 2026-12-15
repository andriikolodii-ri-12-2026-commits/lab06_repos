// Lab_06_2_2.cpp
// Колодій Андрій
// Лабораторна робота № 6.2 (рекурсивний спосіб)
// Опрацювання одновимірних масивів ітераційними та рекурсивними способами.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
int SumMaxMin(int* a, const int size, int i, int max, int min);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 10;     // кількість елементів масиву
    int a[n];             // масив
    int Low = -10;        // нижня межа діапазону значень
    int High = 10;        // верхня межа діапазону значень

    Create(a, n, Low, High, 0);
    Print(a, n, 0);

    cout << "max + min = " << SumMaxMin(a, n, 0, a[0], a[0]) << endl;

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

// сума максимального та мінімального елементів
// max, min - найбільший і найменший з уже переглянутих елементів
int SumMaxMin(int* a, const int size, int i, int max, int min)
{
    if (a[i] > max)
        max = a[i];
    if (a[i] < min)
        min = a[i];
    if (i < size - 1)
        return SumMaxMin(a, size, i + 1, max, min);
    else
        return max + min;
}