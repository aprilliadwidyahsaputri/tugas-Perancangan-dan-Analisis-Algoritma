#include <iostream>
using namespace std;

int main() {
    const int jumlah_bilangan = 5;
    int angka[jumlah_bilangan];
    int total = 0;

    cout << "=== Program Input " << jumlah_bilangan << " Bilangan ===\n\n";

    // menginput bilangan 1 hingga 5
    for (int i = 0; i < jumlah_bilangan; i++) {
        cout << "Masukkan bilangan ke-" << (i + 1) << ": ";
        cin >> angka[i];
        total += angka[i];
    }


    // Output hasil
    cout << "\n=== Hasil Perhitungan ===\n";
    cout << "Total       : " << total << endl;

    return 0;
}

