#include <iostream>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    for (int row = 1; row <= 5; row++)
    {
        for (int col = 1; col <= 6; col++)
        {
            if (col == 6)
            {
                cout << "5";
            }
            else if (col == 5 || col < row)
            {
                cout << "  ";
            }
            else
            {
                cout << col << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
