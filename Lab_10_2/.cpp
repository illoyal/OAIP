#include <iostream>
#include <windows.h>

using namespace std;

void flip(int* N)
{
    int temp = *N;
    int res = 0;
    while (temp > 0)
    {
        res = res * 10 + temp % 10;
        temp = temp / 10;
    }
    *N = res;
}

void flip(int& N)
{
    int temp = N;
    int res = 0;
    while (temp > 0)
    {
        res = res * 10 + temp % 10;
        temp = temp / 10;
    }
    N = res;
}

int flip(int N)
{
    int res = 0;
    while (N > 0)
    {
        res = res * 10 + N % 10;
        N = N / 10;
    }
    return res;
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    cout << "Введите натуральное число N (например, 567321): ";
    if (!(cin >> n) || n <= 0)
    {
        cout << "Ошибка: нужно ввести положительное целое число!" << endl;
        return 1;
    }

    flip(&n);
    cout << "1) После flip(&n) [указатель]: " << n << endl;

    static_cast<void(*)(int&)>(flip)(n);
    cout << "2) После flip(n) [ссылка]:     " << n << endl;

    int reversed = flip(n + 0);
    cout << "3) Результат flip(n + 0) [по значению]: " << reversed << endl;
    cout << "   Исходное число n не изменилось:      " << n << endl;

    return 0;
}
