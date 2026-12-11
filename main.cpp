#include <iostream>
using namespace std;

const int MAX = 50;

//Перевіряємо розмір масиву
bool input_size(int &n)
{
    cout << "Введіть кількість елементів: ";
    cin >> n;

    if (cin.fail() || n < 2 || n > MAX)
    {
        cout << "Помилка введення!" << endl;
        return false;
    }
    return true;
}

//Введення масиву цілих чисел
bool input_array(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Введіть елемент " << i + 1 << ": ";
        cin >> a[i];
        if (cin.fail())
        {
            cout << "Помилка введення!" << endl;
            return false;
        }
    }
    return true;
}

//Введення масиву дійсних чисел
bool input_array(double a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Введіть елемент " << i + 1 << ": ";
        cin >> a[i];
        if (cin.fail())
        {
            cout << "Помилка введення!" << endl;
            return false;
        }
    }
    return true;
}

//Виведення масиву
void output_array(const int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

void output_array(const double a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

//Перевіряємо арифметичну прогресію
int check_progression(const int a[], int n)
{
    int d = a[1] - a[0];
    for (int i = 2; i < n; i++)
    {
        if (a[i] - a[i - 1] != d)
        {
            return 0;
        }
    }
    return d;
}

//Циклічно зсуваємо масив вліво
void shift_left(double a[], int n, int k)
{
    for (int j = 0; j < k; j++)
    {
        double first = a[0];
        for (int i = 0; i < n - 1; i++)
        {
            a[i] = a[i + 1];
        }
        a[n - 1] = first;
    }
}

/* Завдання 1. Array24
Дано масив цілих чисел без однакових елементів.
Перевірити, чи є він арифметичною прогресією.
Якщо так, вивести різницю прогресії, інакше 0.
*/
void task1()
{
    int n, a[MAX];

    cout << "Array24" << endl;
    if (!input_size(n))
    {
        return;
    }
    if (!input_array(a, n))
    {
        return;
    }

    cout << "Масив: ";
    output_array(a, n);

    cout << "Результат: " << check_progression(a, n) << endl;
}

/* Завдання 2. Array86
Дано масив розміру N та число K (1 <= K <= 4, K < N).
Виконати циклічний зсув масиву вліво на K позицій.
*/
void task2()
