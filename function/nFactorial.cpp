#include <iostream>
using namespace std;

void fact(int a)
{
    int i, c = 1;
    for (i = 1; i <= a; i++)
    {
        c = c * i;
    }
    cout << c;
}

int main()
{
    fact(9);
    return 0;
}