#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Masukkan string: ";
    cin >> s;

    bool palindrom = true;
    int kiri = 0, kanan = s.length() - 1;

    while (kiri < kanan) {
        if (s[kiri] != s[kanan]) {
            palindrom = false;
            break;
        }
        kiri++;
        kanan--;
    }

    if (palindrom)
        cout << "String adalah palindrom.\n";
    else
        cout << "String bukan palindrom.\n";

    return 0;
}