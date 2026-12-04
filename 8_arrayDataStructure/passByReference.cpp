#include <iostream>
#include <climits>
using namespace std;

void changeArr(int arr[], int size)
{
    cout << "In function: \n";
    for (int i = 0; i < size; i++)
    {
        arr[i] = 2 * arr[i];
        cout << arr[i] << "\t";
    }
    cout << endl;
}

int main()
{
    int arr[] = {1, 2, 3};
    changeArr(arr, 3);

    cout << "In main: \n";
    for (int i = 0; i < 3; i++)
    {
        arr[i] = 2 * arr[i];
        cout << arr[i] << "\t";
    }
    return 0;
}