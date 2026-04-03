#include <iostream>
using namespace std;

int main() {
    int angka, kuadrat, jumlah_digit = 0;


    cout << "INPUT  : ";
    cin >> angka;

 
    kuadrat = angka * angka;

    while (kuadrat > 0) {
        jumlah_digit += kuadrat % 10; 
        kuadrat /= 10;
    }

    if (jumlah_digit == angka) {
        cout << "OUTPUT : ANGKA NEON" << endl;
    } else {
        cout << "OUTPUT : BUKAN ANGKA NEON" << endl;
    }

    return 0;
}