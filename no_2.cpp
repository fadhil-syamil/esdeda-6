// Nama Lengkap: Muhammad Fadhil As-Syamil
// NIM: 2502551
// Kelas 2A - Rekayasa Perangkat Lunak
// Kuis 1 - No. 2

#include <iostream>
#include <string>
using namespace std;

int main() {
    string namaLengkap;
    int jumlahKarakter = 0;

    cout << "=== Program Korversi Nama ke Huruf Kapital ===" << endl;
    cout << "Masukkan nama lengkap Anda: ";
    getline(cin, namaLengkap);

    for (int i = 0; i < namaLengkap.length(); i++) {
        if (namaLengkap[i] != ' ') {
            jumlahKarakter++;
        }
    }

    cout << "\nJumlah karakter dalam nama (tanpa spasi): " << jumlahKarakter << " Karakter" << endl;

    string namaKapital = namaLengkap;
    for (int i = 0; i < namaKapital.length(); i++) {
        if (namaKapital[i] >= 'a' && namaKapital[i] <= 'z') {
            namaKapital[i] = namaKapital[i] - 32;
        }

    }

    cout << "Nama Lengkap setelah diubah ke huruf kapital: " << namaKapital << endl;

    return 0;
}