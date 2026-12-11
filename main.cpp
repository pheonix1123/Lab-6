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
{
    int n, k;
    double a[MAX];

    cout << "Array86" << endl;
    if (!input_size(n))
    {
        return;
    }
    if (!input_array(a, n))
    {
        return;
    }

    cout << "Введіть K: ";
    cin >> k;
    if (cin.fail() || k < 1 || k > 4 || k >= n)
    {
        cout << "Помилка введення!" << endl;
        return;
    }

    cout << "Початковий масив: ";
    output_array(a, n);

    shift_left(a, n, k);

    cout << "Змінений масив: ";
    output_array(a, n);
}

int main()
{
    int menu;

    do
    {
        cout << "1 - Array24" << endl;
        cout << "2 - Array86" << endl;
        cout << "-1 - Вихід" << endl;
        cout << "Оберіть завдання: ";
        cin >> menu;

        if (cin.fail())
        {
            cout << "Помилка введення!" << endl;
            return 0;
        }

        switch (menu)
        {
            case 1:
                task1();
                break;

            case 2:
                task2();
                break;

            case -1:
                cout << "Вихід" << endl;
                break;

            default:
                cout << "Невірний номер завдання!" << endl;
                break;
        }
    }
    while (menu != -1);

    return 0;
}
