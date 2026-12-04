// 1111
//  222
//   33
//    4
 

#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the value of n: ";
    cin >> n;
    int i, j;
    for (i = 1; i <=n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            if (j >= i)
            {
                cout << i;
            }
            else
            {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}