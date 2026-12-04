#include <iostream>
using namespace std;

int main () {

    int num[] = {5, 15, 22, 1, -15, 24};
    int size = 6;

    int start = 0;
    int end = size - 1;

    while (start < end)
    {
        int temp = num[start];
        num[start] = num[end];
        num[end] = temp;

        start++;
        end--;
    }

    cout << "Reversed array: ";
    for (int i = 0; i < size; i++)
    {
        cout << num[i] << "\t";
    }
    cout << endl;

    return 0;
}