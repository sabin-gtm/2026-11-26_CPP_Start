#include <iostream>
using namespace std;

int main () {

    int num[] = {5, 15, 22, 1, -15, 24};
    int size = 6;
    int target;
    int index = -1;

    cout << "Enter the number to search: ";
    cin >> target;

    for (int i = 0; i < size; i++)
    {
        if (num[i] == target)
        {
            index = i;
            break;
        }
    }

    if (index != -1)
    {
        cout << "Number found at index: " << index << endl;
    }
    else
    {
        cout << "Number not found." << endl;
    }

    return 0;
}