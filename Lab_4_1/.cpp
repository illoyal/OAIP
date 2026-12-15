#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double x, y;
    cout << "Введите координаты точки (x y): ";
    cin >> x >> y;

    double r2 = x * x + y * y;

    // Точка вне центрального круга (r2 >= 1) и внутри своей дуги в каждой из 4 четвертей
    if (r2 >= 1 && (
        (x >= 0 && y >= 0 && r2 <= 4) ||
        (x <= 0 && y >= 0 && r2 <= 9) ||
        (x <= 0 && y <= 0 && r2 <= 16) ||
        (x >= 0 && y <= 0 && r2 <= 25)))
    {
        cout << "Точка принадлежит заштрихованной области." << endl;
    }
    else
    {
        cout << "Точка НЕ принадлежит заштрихованной области." << endl;
    }

    return 0;
}
