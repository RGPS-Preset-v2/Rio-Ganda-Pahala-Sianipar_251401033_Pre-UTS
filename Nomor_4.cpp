#include <iostream>
using namespace std;

int main() {
    int jumlah_baris;
    char alfabet = 'A';

    cout << "INPUT  : ";
    cin >> jumlah_baris;

    cout << "OUTPUT : " << endl;

    for (int i = 1; i <= jumlah_baris; i++) {

        cout << "         ";

        for (int j = 1; j <= i; j++) {
            cout << alfabet;
        }

        alfabet++;
        
        cout << endl;
    }

    return 0;
}