#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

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
