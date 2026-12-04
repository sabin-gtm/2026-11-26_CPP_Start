// 1 
// 1 2
// 1 2 3
// 1 2 3 4
// ........


#include <iostream>
using namespace std;

int main () {
    int a;
    cout << "Enter value of a: ";
    cin >> a;
    for (int i = 1; i <= a; i++) {
        for (int j = i; j >= 1; j--) {
            cout << j << "\t";
        }
        cout << endl;
    }
    return 0;
} 