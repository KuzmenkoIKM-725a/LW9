#include <iostream>
#include <stdlib.h>
using namespace std;

const int n = 5;

int main()
{
    setlocale(LC_ALL, "ukr");

    int a[n][n], i, j;
    int k, p;
    int sum_col = 0, sum_row = 0;

    cout << "Двовимiрний масив:\n";
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            a[i][j] = rand() % 50;
            cout << a[i][j] << '\t';
        }
        cout << '\n';
    }
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if (j >= i)
                a[i][j] = 0;
    cout << "\nЗмiнений масив:\n";
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            cout << a[i][j] << '\t';
        cout << '\n';
    }

    cout << "\nВведiть номер стовпця k: ";
    cin >> k;
    cout << "Введiть номер рядка p: ";
    cin >> p;

    for (i = 0; i < n; i++)
        sum_col += a[i][k];

    for (j = 0; j < n; j++)
        sum_row += a[p][j];

    cout << "Сума елементiв " << k << "-го стовпця = " << sum_col << '\n';
    cout << "Сума елементiв " << p << "-го рядка = " << sum_row << '\n';
}