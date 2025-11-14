#include <iostream>
using namespace std;

int main() {
    float suhu, total = 0;

    for (int i = 1; i <= 24; i++) {
        cout << "Input suhu ke-" << i << ": ";
        cin >> suhu;
        total += suhu;
    }

    float rata = total / 24;
    cout << "Rata-rata suhu harian = " << rata << endl;

    return 0;
}