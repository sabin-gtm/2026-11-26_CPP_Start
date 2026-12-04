// 1
// 12
// 123
// 1234
// .............

#include <iostream>
using namespace std;

int main () {
    int a;
    cout << "Enter value of a: ";
    cin >> a;
    for (int i = 1; i <= a; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j << "\t";
        }
        cout << endl;
    }
    return 0;
}