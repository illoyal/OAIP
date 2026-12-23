#include <iostream>
#include <cmath>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    double x;
    cout << "Введите значение x: ";
    if (!(cin >> x))
    {
        cout << "Ошибка: нужно ввести число!" << endl;
        return 1;
    }

    double fx = 3.5 - sin(4.0 * x);
    double sum = 0.0;
    int n = 0;

    do
    {
        n++;
        sum += 1.0 / n;
    } while (sum <= fx);

    cout << "Контрольное значение f(x) = " << fx << endl;
    cout << "Наименьшее количество слагаемых n = " << n << endl;
    cout << "Итоговая сумма = " << sum << endl;

    return 0;
}
