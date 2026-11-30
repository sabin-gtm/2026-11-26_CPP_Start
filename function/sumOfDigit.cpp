#include <iostream>
using namespace std;

int sumOdDigits(int num){
    int digSum = 0;

    while (num >0)
    {
        int lastDig = num % 10;
        num/=10;

        digSum += lastDig;
    }
    return digSum;
}

int main () {
cout << "sum = " << sumOdDigits(1234567890) << endl;
return 0;
}