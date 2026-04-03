#include <iostream>
using namespace std;

int hitungFPB(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int angka1, angka2;

    cout << "INPUT  : ";
    cin >> angka1 >> angka2;

    int hasil = hitungFPB(angka1, angka2);
    
    cout << "OUTPUT : " << hasil << endl;

    return 0;
}