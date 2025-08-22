#include <iostream>
#include <sstream>   // untuk stringstream
using namespace std;

// fungsi ubah jam, menit, detik ke total detik
int toDetik(int h, int m, int s) {
    return h * 3600 + m * 60 + s;
}

// fungsi ubah total detik ke jam, menit, detik
void toWaktu(int totalDetik, int &h, int &m, int &s) {
    h = totalDetik / 3600;
    totalDetik %= 3600;
    m = totalDetik / 60;
    s = totalDetik % 60;
}

int main() {
    string berangkat = "08:52:45";
    string tiba      = "12:15:10";

    // parsing waktu dengan stringstream
    int h1, m1, s1, h2, m2, s2;
    char sep; // untuk tanda ':'

    stringstream ss1(berangkat);
    ss1 >> h1 >> sep >> m1 >> sep >> s1;

    stringstream ss2(tiba);
    ss2 >> h2 >> sep >> m2 >> sep >> s2;

    // konversi ke detik
    int start = toDetik(h1, m1, s1);
    int end   = toDetik(h2, m2, s2);

    // hitung durasi perjalanan
    int durasi = end - start;

    // konversi kembali ke jam:menit:detik
    int h, m, s;
    toWaktu(durasi, h, m, s);

    cout << "Waktu perjalanan: "
         << h << " jam, "
         << m << " menit, "
         << s << " detik." << endl;

    return 0;
}

