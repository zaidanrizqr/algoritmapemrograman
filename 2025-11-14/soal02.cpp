#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan jumlah baris: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int angka = 1;

        for (int sp = 0; sp < n - i; sp++)
            cout << " ";

        for (int j = 0; j <= i; j++) {
            cout << angka << " ";
            angka = angka * (i - j) / (j + 1);
        }
        cout << endl;
    }

    return 0;
}