// Nama Lengkap: Muhammad Fadhil As-Syamil
// NIM: 2502551
// Kelas 2A - Rekayasa Perangkat Lunak
// Kuis 1 - No. 3

#include <iostream>
using namespace std;

int main() {
    const int MAKS_PESERTA = 50; 
    int nilai[MAKS_PESERTA];     
    int jumlahPeserta;

    cout << "=== Program Pengelolaan Nilai Peserta Diklat ===" << endl;
    cout << "Masukkan jumlah peserta pelatihan (maksimal 50): ";
    cin >> jumlahPeserta;

    while (jumlahPeserta < 1 || jumlahPeserta > MAKS_PESERTA) {
        cout << "Jumlah peserta harus antara 1 - 50. Masukkan ulang: ";
        cin >> jumlahPeserta;
    }

    cout << "\n=== Input Nilai Peserta ===" << endl;
    for (int i = 0; i < jumlahPeserta; i++) {
        do {
            cout << "Masukkan nilai peserta ke-" << i+1 << " (0 - 100): ";
            cin >> nilai[i];
                cout << "\n=== Data Karyawan Ditemukan "<< "===\n" << endl;

            if (nilai[i] < 0 || nilai[i] > 100) {
                cout << "Harap masukkan angka 0 – 100!" << endl;
            }
        } while (nilai[i] < 0 || nilai[i] > 100);
    }

    cout << "\n=== Daftar Nilai Peserta ===" << endl;
    for (int i = 0; i < jumlahPeserta; i++) {
        cout << "Peserta ke-" << i+1 << ": " << nilai[i] << endl;
    }

    int total = 0;
    for (int i = 0; i < jumlahPeserta; i++) {
        total += nilai[i];
    }
    double rataRata = static_cast<double>(total) / jumlahPeserta;
    
    cout << "\n=== Statistik Nilai ===" << endl;
    cout << "Total nilai: " << total << endl;
    cout << "Rata-rata nilai: " << rataRata << endl;

    int nilaiTertinggi = nilai[0];
    int nilaiTerendah = nilai[0];
    
    for (int i = 1; i < jumlahPeserta; i++) {
        if (nilai[i] > nilaiTertinggi) {
            nilaiTertinggi = nilai[i];
        }
        if (nilai[i] < nilaiTerendah) {
            nilaiTerendah = nilai[i];
        }
    }
    
    cout << "Nilai tertinggi: " << nilaiTertinggi << endl;
    cout << "Nilai terendah: " << nilaiTerendah << endl;

    char cariLagi;
    do {
        int nilaiCari;
        int jumlahPenemu = 0;
        
        cout << "\n=== Fitur Pencarian Nilai ===" << endl;
        cout << "Masukkan nilai yang ingin dicari (0 - 100): ";
        cin >> nilaiCari;

        while (nilaiCari < 0 || nilaiCari > 100) {
            cout << "Harap masukkan angka 0 – 100! Masukkan ulang: ";
            cin >> nilaiCari;
        }

        cout << "\nHasil pencarian nilai " << nilaiCari << ":" << endl;
        for (int i = 0; i < jumlahPeserta; i++) {
            if (nilai[i] == nilaiCari) {
                jumlahPenemu++;
                cout << "Peserta ke-" << i+1 << " mendapatkan nilai " << nilaiCari << endl;
            }
        }

        if (jumlahPenemu > 0) {
            cout << "\nJumlah peserta yang mendapatkan nilai " << nilaiCari 
                 << ": " << jumlahPenemu << " orang" << endl;
        } else {
            cout << "Tidak ada peserta yang mendapatkan nilai " << nilaiCari << endl;
        }
        
        cout << "\nIngin mencari nilai lain? (y/n): ";
        cin >> cariLagi;
        
    } while (cariLagi == 'y' || cariLagi == 'Y');
    
    cout << "\nProgram selesai. Terima kasih!" << endl;
    
    return 0;
}