// Nama Lengkap: Muhammad Fadhil As-Syamil
// NIM: 2502551
// Kelas 2A - Rekayasa Perangkat Lunak
// Kuis 1 - No. 1

#include <iostream>
#include <string>
using namespace std;

struct Produk {
    string kode;
    string nama;
    double harga;
    int stok;
};

int main() {
    const int MAX = 5;
    Produk produk[MAX];
    Produk *ptr = produk;

    int jumlahProduk;
    cout << "=== Input Data Produk ===" << endl;
    cout << " Masukkan jumlah produk (maksimal 5): ";
    cin >> jumlahProduk;

    if (jumlahProduk > MAX) {
        cout << "Jumlah produk melebihi batas maksimal.  akan menggunakan 5 produk." << endl;
        jumlahProduk = MAX;
    }

    cin.ignore();

    for (int i = 0; i < jumlahProduk; i++) {
        cout << "\nProduk ke-" << i + 1 << endl;

        cout << "Kode Produk (contoh: PR01): ";
        getline(cin, (ptr + i)->kode);

        cout << "Nama Produk: ";
        getline (cin, (ptr + i)->nama);

        cout << "Harga Produk: ";
        cin >> (ptr + i)->harga;

        cout << "Stok Produk: ";
        cin >> (ptr + i)->stok;

        cin.ignore();
    }

    cout << "\n=== Data Produk Tersimpan ===" << endl;
    for (int i = 0; i < jumlahProduk; i++) {
        cout << "\nProduk " << (ptr +i)->kode << ":"
                << (ptr + i )->nama << " - Harga: Rp"
                << (ptr + i)->harga << " - Stok: "
                << (ptr + i)->stok << endl;
    }

    const int MAX_CARI = 2;
    string kodeCari[MAX_CARI];
    bool ditemukan[MAX_CARI] = {false};
    
    cout << "\n=== Cari Produk ===" << endl;
    cout << "Masukkan maksimal " << MAX_CARI << " kode produk yang ingin dicari:" << endl;
    
    for (int i = 0; i < MAX_CARI; i++) {
        cout << "Kode produk ke-" << i+1 << " (atau kosongkan jika tidak ada): ";
        getline(cin, kodeCari[i]);
        
        if (kodeCari[i].empty()) {
            if (i == 0) {
                cout << "Tidak ada kode yang dimasukkan. Program selesai." << endl;
                return 0;
            }
            break;
        }
    }

    cout << "\n=== Hasil Pencarian ===" << endl;
    
    for (int i = 0; i < MAX_CARI && !kodeCari[i].empty(); i++) {
        ditemukan[i] = false;
        
        for (int j = 0; j < jumlahProduk; j++) {
            if ((ptr + j)->kode == kodeCari[i]) {
                ditemukan[i] = true;
                break;
            }
        }

        if (ditemukan[i]) {
            cout << "\nProduk dengan kode " << kodeCari[i] << " ditemukan:" << endl;
            
            for (int j = 0; j < jumlahProduk; j++) {
                if ((ptr + j)->kode == kodeCari[i]) {
                    cout << "Nama Produk: " << (ptr + j)->nama << endl;
                    cout << "Harga: Rp" << (ptr + j)->harga << endl;
                    cout << "Stok: " << (ptr + j)->stok << endl;
                    break;
                }
            }
        } 
        else {
            cout << "\nProduk kode " << kodeCari[i] << " tidak ditemukan" << endl;
        }
    }
    
    return 0;
}