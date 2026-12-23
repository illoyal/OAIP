#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int k;
    cout << "Введите натуральное число k (k >= 1): ";
    cin >> k;

    if (k < 1)
    {
        cout << "Ошибка: верхний предел k должен быть не меньше 1!" << endl;
        return 1;
    }

    double S = 0.0;
    for (int i = 1; i <= k; i++)
    {
        S += i + static_cast<double>(k) / (i + 2);
    }

    cout << "Сумма S = " << S << endl;

    return 0;
}
