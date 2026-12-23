#include <iostream>
#include <cstdlib>
#include <ctime>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    int n;
    double p;
    cout << "Введите размер массива n (от 1 до 10): ";
    if (!(cin >> n) || n < 1 || n > 10)
    {
        cout << "Ошибка: размер n должен быть от 1 до 10!" << endl;
        return 1;
    }

    cout << "Введите p (p >= 2): ";
    if (!(cin >> p) || p < 2.0)
    {
        cout << "Ошибка: значение p должно быть не меньше 2!" << endl;
        return 1;
    }

    double arr[10];
    double minVal = 0.5 * p;
    double maxVal = 3.5 * p;

    cout << "\nСформированный массив:\n";
    for (int i = 0; i < n; i++)
    {
        arr[i] = minVal + static_cast<double>(rand()) / RAND_MAX * (maxVal - minVal);
        cout << "[" << i << "] = " << arr[i] << endl;
    }

    double maxElem = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > maxElem)
        {
            maxElem = arr[i];
        }
    }

    cout << "\nМаксимальный элемент: " << maxElem << endl;
    cout << "Индексы элементов меньше максимального: ";

    double prod = 1.0;
    bool hasSmaller = false;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < maxElem)
        {
            cout << i << " ";
            prod *= arr[i];
            hasSmaller = true;
        }
    }

    if (hasSmaller)
        cout << "\nПроизведение этих элементов: " << prod << endl;
    else
        cout << "\nЭлементов меньше максимального нет" << endl;

    return 0;
}
