// Muhammaad Fadhil As-Syamil
// 2502551

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct tiketFilm {
    string nama;
    int jumlahTiket;
    int jumlahTiketAkhir;
    double diskon;
    double totalBayar;
};

int main () {
    tiketFilm pesanan;
    const int HARGA_TIKET = 50000;

    cout << "=== PEMESANAN TIKET FILM ===" << endl;
    cout << " Film: Guardian of The Galaxy Vol. 2" << endl;
    cout << " Harga tiket: Rp. 50.000" << endl << endl;

    cout << "Masukkan nama customer: ";
    getline(cin, pesanan.nama);

    cout << "Masukkan jumlah tiket yang dipesan: ";
    cin >> pesanan.jumlahTiket;

    if(pesanan.jumlahTiket == 0) {
        cout << "\nTidak ada invoice yang keluar karenan tidak memesan tiket." << endl;
        return 0;
    }

    pesanan.jumlahTiketAkhir = pesanan.jumlahTiket;
    pesanan.diskon = 0;
    pesanan.totalBayar = 0;

    if(pesanan.jumlahTiket > 10) {
        pesanan.jumlahTiketAkhir = pesanan.jumlahTiket + 1;
        pesanan.diskon = 0;
        pesanan.totalBayar = pesanan.jumlahTiket * HARGA_TIKET;

        cout << "\n=== ANDA MENDAPAT GRATIS 1 TIKET ===" << endl;
    }
    else if(pesanan.jumlahTiket > 5) {
        pesanan.diskon = 10.0;
        pesanan.totalBayar = pesanan.jumlahTiket * HARGA_TIKET;
        pesanan.totalBayar = pesanan.totalBayar - (pesanan.totalBayar * (pesanan.diskon/100));
    }
    else {
        pesanan.diskon = 0 ;
        pesanan.totalBayar = pesanan.jumlahTiket * HARGA_TIKET;
    }

    cout << "\n=== INVOICE PEMESANAN TIKET FILM ===" << endl;
    cout << left << setw(25) << "Nama Customer" << ": " << pesanan.nama << endl;
    cout << left << setw(25) << "Film" << ": Guardian of The Galaxy Vol. 2" << endl;
    cout << left << setw(25) << "Harga Per Tiket" << ": Rp. " << HARGA_TIKET << endl;
    cout << left << setw(25) << "Jumlah Tiket Dipesan:" << ": " << pesanan.jumlahTiket << " Tiket" << endl;
    cout << left << setw(25) << "Jumlah Tiket Total" << ": " << pesanan.jumlahTiketAkhir << " Tiket" << endl;

    if(pesanan.jumlahTiket > 10) {
        cout << left << setw(25) << "Bonus" << ": Gratis 1 tiket" << endl;
        cout << left << setw(25) << "Diskon" << ": 0%" << endl;
    } else if(pesanan.diskon > 0) {
        cout << left << setw(25) << "Diskon" << ": " << pesanan.diskon << "%" << endl;
        cout << left << setw(25) << "Besar Diskon" << ": Rp. " 
             << (pesanan.jumlahTiket * HARGA_TIKET * (pesanan.diskon/100)) << endl;
    } else {
        cout << left << setw(25) << "Diskon" << ": 0%" << endl;
    }
    
    cout << left << setw(25) << "Total Pembayaran" << ": Rp. " 
         << fixed << setprecision(0) << pesanan.totalBayar << endl;
    cout << "=====================================" << endl;
    
    return 0;
}



