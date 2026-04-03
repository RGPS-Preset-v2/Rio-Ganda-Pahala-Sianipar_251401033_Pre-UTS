#include <iostream>
using namespace std;

int main() {
    int baris;

    cout << "INPUT  : ";
    cin >> baris;

    cout << "OUTPUT : " << endl;

    int arr[baris][baris];

    for (int i = 0; i < baris; i++) {

        cout << "         "; 
        
        for (int j = 0; j <= i; j++) {
 
            if (j == 0 || j == i) {
                arr[i][j] = 1;
            } 

            else {
                arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
            }
            
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}