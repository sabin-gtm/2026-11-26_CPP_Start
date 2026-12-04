#include <iostream>
using namespace std;

int printHello(int a)
{
    a = a * 2;
    cout << "Hello !\n";
    return a;
}

int main()
{
    cout << printHello(3);
    return 0;
}