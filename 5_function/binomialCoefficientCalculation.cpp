#include <iostream>
using namespace std;

int factorial(int n){
    int fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}

int ncr() {
    int n=8, r=2;
    int factN = factorial(n);
    int factR = factorial(r);
    int factNR = factorial(n-r);
    int b =(factN)/(factR * factNR);

    return b;
}

int main () {
    int b = ncr();
    cout << b << endl;
return 0;
}