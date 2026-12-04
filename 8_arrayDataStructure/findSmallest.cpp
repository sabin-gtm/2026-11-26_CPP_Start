#include <iostream>
#include <climits>
using namespace std;

int main () {

    int num[] = {5, 15, 22, 1, -15, 24};
    int size = 6;

    int smallest = INT_MAX;

    for (int i = 0; i < size; i++)
    {
     smallest = min(num[i], smallest);   // build-in function for finding minimum.
    }
    cout << "Smallest is: "<< smallest << endl;
    return 0;
}