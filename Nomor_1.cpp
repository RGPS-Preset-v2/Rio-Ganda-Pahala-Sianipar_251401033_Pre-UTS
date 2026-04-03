#include <iostream>
using namespace std;

int main() {
    int angka[5];

    cout << "INPUT  : ";
    for(int i = 0; i < 5; i++) {
        cin >> angka[i];
    }

    cout << "OUTPUT : ";
    for(int i = 4; i >= 0; i--) {
        cout << angka[i];

        if (i > 0) {
            cout << " ";
        }
    }
    cout << endl;

    return 0;
}