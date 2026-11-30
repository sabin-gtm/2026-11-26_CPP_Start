#include <iostream>
using namespace std;

void sum(int a)
{
    int i,c=0;
    for (i = 0; i <= a; i++)
    {
        c=c+i;
    }
    cout << c;
}

int main()
{
    sum(3);
    return 0;
}