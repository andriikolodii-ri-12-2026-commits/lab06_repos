// Lab_06_4_2.cpp
// Колодій Андрій
// Лабораторна робота № 6.4 (рекурсивний спосіб)
// Опрацювання та впорядкування одновимірних динамічних масивів.
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>
#include <time.h>

using namespace std;

void Create(double* a, const int size, const double Low, const double High, int i);
void Print(double* a, const int size, int i);
int Count(double* a, const int size, const double C, int i);
int IndexMaxAbs(double* a, const int size, int i, int imax);
double Product(double* a, const int size, int i);
void Pass(double* a, const int size, int i, int j);
void Sort(double* a, const int size, int i);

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

    Create(a, n, Low, High, 0);
    Print(a, n, 0);

    cout << "count (a[i] > C) = " << Count(a, n, C, 0) << endl;

    int imax = IndexMaxAbs(a, n, 0, 0);   // індекс максимального за модулем елемента
    cout << "imax = " << imax << endl;
    if (imax == n - 1)
        cout << "no elements after max |a[i]|" << endl;
    else
        cout << "product = " << Product(a, n, imax + 1) << endl;

    Sort(a, n, 1);
    Print(a, n, 0);

    delete[] a;

    return 0;
}

// формування масиву за допомогою генератора випадкових чисел
void Create(double* a, const int size, const double Low, const double High, int i)
{
    a[i] = Low + (High - Low) * rand() / RAND_MAX;
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

// виведення масиву в рядок
void Print(double* a, const int size, int i)
{
    cout << setw(7) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

// кількість елементів, більших C
int Count(double* a, const int size, const double C, int i)
{
    if (i < size)
    {
        if (a[i] > C)
            return 1 + Count(a, size, C, i + 1);
        else
            return Count(a, size, C, i + 1);
    }
    else
        return 0;
}

// індекс максимального за модулем елемента
// imax - індекс найбільшого за модулем з уже переглянутих елементів
int IndexMaxAbs(double* a, const int size, int i, int imax)
{
    if (fabs(a[i]) > fabs(a[imax]))
        imax = i;
    if (i < size - 1)
        return IndexMaxAbs(a, size, i + 1, imax);
    else
        return imax;
}

// добуток елементів, починаючи з індексу i і до кінця масиву
double Product(double* a, const int size, int i)
{
    if (i < size)
        return a[i] * Product(a, size, i + 1);
    else
        return 1;
}

// одне проходження масиву методом обміну (бульбашки):
// порівнюємо сусідні елементи a[j] та a[j+1]
void Pass(double* a, const int size, int i, int j)
{
    if (j < size - i)                       // j - номер поточного елемента
    {
        if (a[j] >= 0 && a[j + 1] < 0)      // якщо порушено порядок
        {                                   // - обмін елементів місцями
            double tmp = a[j];
            a[j] = a[j + 1];
            a[j + 1] = tmp;
        }
        Pass(a, size, i, j + 1);            // перехід до наступного елемента
    }
}

// впорядкування методом обміну (бульбашки):
// спочатку від'ємні, потім додатні (нуль вважаємо додатним),
// відносне розташування елементів зберігається
void Sort(double* a, const int size, int i)
{
    if (i < size)                           // i - лічильник ітерацій
    {
        Pass(a, size, i, 0);
        Sort(a, size, i + 1);               // перехід до наступної ітерації
    }
}