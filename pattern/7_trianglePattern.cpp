// 1
// 2 3
// 4 5 6
// 7 8 9 10

#include <iostream>
using namespace std;

int main () {
    int a ;
    cout << "Enter value of a: ";
    cin >> a;
    int count = 1;
    for (int i = 1; i <= a; i++) {
        for (int j = 1; j <= i; j++) {
            cout << count << " ";
            count++;
        }
        cout << endl;
    }
    return 0;
}