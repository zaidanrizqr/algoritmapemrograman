#include <iostream>
using namespace std;

int main() {
    int tahun, masaKerja;
    long gajiBulanan;

    cout << "Masukkan tahun: ";
    cin >> tahun;
    cout << "Masukkan masa kerja: ";
    cin >> masaKerja;

    // Struktur pemilihan untuk menentukan gaji berdasarkan tahun
    if (tahun < 2024) {
        // Menggunakan PP No.15 Tahun 2019
        if (masaKerja == 0 || masaKerja == 1)
            gajiBulanan = 2579400;
        else if (masaKerja == 2 || masaKerja == 3)
            gajiBulanan = 2660700;
        else if (masaKerja == 4 || masaKerja == 5)
            gajiBulanan = 2744500;
        else if (masaKerja == 6 || masaKerja == 7)
            gajiBulanan = 2830900;
        else
            gajiBulanan = 2920100;
    } 
    else {
        // Menggunakan PP No.5 Tahun 2024
        if (masaKerja == 0 || masaKerja == 1)
            gajiBulanan = 2785700;
        else if (masaKerja == 2 || masaKerja == 3)
            gajiBulanan = 2873500;
        else if (masaKerja == 4 || masaKerja == 5)
            gajiBulanan = 2964000;
        else if (masaKerja == 6 || masaKerja == 7)
            gajiBulanan = 3057300;
        else
            gajiBulanan = 3153600;
    }

    long totalTahunan = gajiBulanan * 12;

    cout << "\nTotal gaji pokok tahun " << tahun << " adalah Rp. " << totalTahunan << endl;

    return 0;
}

