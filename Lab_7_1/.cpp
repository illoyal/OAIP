#include <iostream>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int k;
    cout << "Введите k: ";
    cin >> k;

    double S = 0.0;
    for (int i = 1; i <= k; i++)
    {
        S = S + i + double(k) / (i + 2);
    }

    cout << "S = " << S << endl;

    return 0;
}
