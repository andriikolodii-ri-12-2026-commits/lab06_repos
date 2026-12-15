// Lab_06_4_1.cpp
// Колодій Андрій
// Лабораторна робота № 6.4 (ітераційний спосіб)
// Опрацювання та впорядкування одновимірних динамічних масивів.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>
#include <time.h>

using namespace std;

void Create(double* a, const int size, const double Low, const double High);
void Print(double* a, const int size);
int Count(double* a, const int size, const double C);
int IndexMaxAbs(double* a, const int size);
double Product(double* a, const int size, const int start);
void Sort(double* a, const int size);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    int n;                // кількість елементів масиву
    double C;             // число для порівняння
    double Low = -10;     // нижня межа діапазону значень
    double High = 10;     // верхня межа діапазону значень

    cout << "n = "; cin >> n;
    cout << "C = "; cin >> C;

    double* a = new double[n];    // динамічний масив

    cout << fixed << setprecision(2);

    Create(a, n, Low, High);
    Print(a, n);

    cout << "count (a[i] > C) = " << Count(a, n, C) << endl;

    int imax = IndexMaxAbs(a, n);     // індекс максимального за модулем елемента
    cout << "imax = " << imax << endl;
    if (imax == n - 1)
        cout << "no elements after max |a[i]|" << endl;
    else
        cout << "product = " << Product(a, n, imax + 1) << endl;

    Sort(a, n);
    Print(a, n);

    delete[] a;

    return 0;
}

// формування масиву за допомогою генератора випадкових чисел
void Create(double* a, const int size, const double Low, const double High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + (High - Low) * rand() / RAND_MAX;
}

// виведення масиву в рядок
void Print(double* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(7) << a[i];
    cout << endl;
}

// кількість елементів, більших C
int Count(double* a, const int size, const double C)
{
    int k = 0;
    for (int i = 0; i < size; i++)
        if (a[i] > C)
            k++;
    return k;
}

// індекс максимального за модулем елемента
int IndexMaxAbs(double* a, const int size)
{
    int imax = 0;
    for (int i = 1; i < size; i++)
        if (fabs(a[i]) > fabs(a[imax]))
            imax = i;
    return imax;
}

// добуток елементів, починаючи з індексу start і до кінця масиву
double Product(double* a, const int size, const int start)
{
    double P = 1;
    for (int i = start; i < size; i++)
        P *= a[i];
    return P;
}

// впорядкування методом обміну (бульбашки):
// спочатку від'ємні, потім додатні (нуль вважаємо додатним),
// відносне розташування елементів зберігається
void Sort(double* a, const int size)
{
    for (int i = 1; i < size; i++)              // лічильник ітерацій
        for (int j = 0; j < size - i; j++)      // номер поточного елемента
            if (a[j] >= 0 && a[j + 1] < 0)      // якщо порушено порядок
            {                                   // - обмін елементів місцями
                double tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
            }
}