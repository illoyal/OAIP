#include <iostream>
#include <windows.h>

using namespace std;

void F(int N, int& First, int& Last)
{
    Last = N % 10;

    while (N >= 10)
    {
        N = N / 10;
    }
    First = N;
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n, firstDigit, lastDigit;
    cout << "Введите натуральное число N (N > 0): ";
    if (!(cin >> n) || n <= 0)
    {
        cout << "Ошибка: нужно ввести натуральное число больше 0!" << endl;
        return 1;
    }

    F(n, firstDigit, lastDigit);

    cout << "Старшая (первая) цифра: " << firstDigit << endl;
    cout << "Младшая (последняя) цифра: " << lastDigit << endl;

    return 0;
}
