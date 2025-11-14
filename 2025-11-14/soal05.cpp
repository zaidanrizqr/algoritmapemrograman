#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan angka: ";
    cin >> n;

    long long faktorial = 1;

    for (int i = 1; i <= n; i++) {
        faktorial *= i;
    }

    cout << "Faktorial = " << faktorial << endl;

    return 0;
}