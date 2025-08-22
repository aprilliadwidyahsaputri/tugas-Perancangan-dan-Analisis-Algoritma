#include <iostream>
#include <sstream>  // untuk stringstream
using namespace std;

// fungsi untuk ubah jam, menit, detik ke total detik
int toDetik(int h, int m, int s) {
    return h * 3600 + m * 60 + s;
}

// fungsi untuk ubah total detik ke jam, menit, detik
void toWaktu(int totalDetik, int &h, int &m, int &s) {
    totalDetik %= 86400; // 1 hari = 86400 detik
    h = totalDetik / 3600;
    totalDetik %= 3600;
    m = totalDetik / 60;
    s = totalDetik % 60;
}

// fungsi mirip setw+setfill tapi manual
string setIsi(int num, int width, char filler = '0') {
    stringstream ss;
    ss << num;   // konversi angka ke string
    string str = ss.str();

    while ((int)str.length() < width) {
        str = filler + str;
    }
    return str;
}

int main() {
    // waktu berangkat
    int jam = 8, menit = 52, detik = 45;
    int tambahan = 5000;

    // konversi ke detik
    int start = toDetik(jam, menit, detik);
    int tiba = start + tambahan;

    // konversi kembali ke jam:menit:detik
    int h, m, s;
    toWaktu(tiba, h, m, s);

    // cetak hasil dengan setw+setfill buatan sendiri
    cout << "Waktu tiba: "
         << setIsi(h, 2) << " : "
         << setIsi(m, 2) << " : "
         << setIsi(s, 2) << endl;

    return 0;
}

