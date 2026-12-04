#include <iostream>
using namespace std;

int main()
{
    int a = 5;
    int i, j;
    // cout << "Enter value of a: ";
    // cin >> a;
    for (i = 1; i <= a; i++)
    {
        for (j = i; j <= a; j++)
        {
            cout << " ";
        }
        if (i != 1)
        {
            cout << "*";
            for (int j = 1; j <= 2 * i - 3; j++)
            {
                cout << " ";
            }
            cout << "*" << endl;
        }
        else
        {
            cout << "*" << endl;
        }
    }

    for (int i = a - 1; i >= 1; i--)
    {
        for (int j = 1; j <= a - i + 1; j++)
        {
            cout << " ";
        }

        cout << "*";
        if (i != 1)
        {
            for (int j = 1; j <= 2 * i - 3; j++)
            {
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}