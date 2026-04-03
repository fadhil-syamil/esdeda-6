// Nama Lengkap: Muhammad Fadhil As-Syamil
// NIM: 2502551
// Kelas 2A - Rekayasa Perangkat Lunak
// Kuis 1 - No. 4

#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;

struct Karyawan {
    string id;
    string nama;
    int gajiPokok;
    int bonus;
    double pajak;     
    double totalGaji;  
};

int main() {
    const int MAX_KARYAWAN = 10;
    Karyawan karyawan[MAX_KARYAWAN]; 
    Karyawan *ptr = karyawan; 
    
    int jumlahKaryawan;
    
    cout << "=== Program Manajemen Data Karyawan ===" << endl;
    cout << "========================================" << endl;

    cout << "Masukkan jumlah karyawan (maksimal 10): ";
    cin >> jumlahKaryawan;

    while (jumlahKaryawan < 1 || jumlahKaryawan > MAX_KARYAWAN) {
        cout << "Jumlah karyawan harus antara 1 - 10. Masukkan ulang: ";
        cin >> jumlahKaryawan;
    }
    
    cin.ignore();

    cout << "\n=== Input Data Karyawan ===" << endl;
    for (int i = 0; i < jumlahKaryawan; i++) {
        cout << "\nKaryawan ke-" << i+1 << endl;
        
        cout << "ID Karyawan (contoh: KR001): ";
        getline(cin, (ptr + i)->id);

        cout << "Nama Karyawan: ";
        getline(cin, (ptr + i)->nama);

        cout << "Gaji Pokok: Rp";
        cin >> (ptr + i)->gajiPokok;

        cout << "Bonus: Rp";
        cin >> (ptr + i)->bonus;

        int totalSebelumPajak = (ptr + i)->gajiPokok + (ptr + i)->bonus;
        (ptr + i)->pajak = 0.08 * totalSebelumPajak; // Pajak 8%
        (ptr + i)->totalGaji = totalSebelumPajak - (ptr + i)->pajak;
        
        cin.ignore(); 

        cout << "Pajak (8%): Rp" << (ptr + i)->pajak << endl;
        cout << "Total Gaji: Rp" << (ptr + i)->totalGaji << endl;
    }

    cout << "\n=========================================" << endl;
    cout << "=== Daftar Seluruh Karyawan ===" << endl;
    cout << "=========================================" << endl;
    cout << left << setw(10) << "ID" 
         << setw(20) << "Nama" 
         << setw(15) << "Total Gaji" << endl;
    cout << "-----------------------------------------" << endl;
    
    for (int i = 0; i < jumlahKaryawan; i++) {
        cout << left << setw(10) << (ptr + i)->id 
             << setw(20) << (ptr + i)->nama 
             << "Rp" << fixed << setprecision(0) << (ptr + i)->totalGaji << endl;
    }

    char cariLagi;
    do {
        string idCari;
        bool ditemukan = false;
        
        cout << "\n=========================================" << endl;
        cout << "=== Fitur Pencarian Karyawan ===" << endl;
        cout << "=========================================" << endl;
        cout << "Masukkan ID Karyawan yang dicari: ";
        cin >> idCari;

        for (int i = 0; i < jumlahKaryawan; i++) {
            if ((ptr + i)->id == idCari) {
                ditemukan = true;

                cout << "\n=== Data Karyawan Ditemukan ===" << endl;
                cout << "ID Karyawan    : " << (ptr + i)->id << endl;
                cout << "Nama Karyawan  : " << (ptr + i)->nama << endl;
                cout << "Gaji Pokok     : Rp" << (ptr + i)->gajiPokok << endl;
                cout << "Bonus          : Rp" << (ptr + i)->bonus << endl;
                cout << "Pajak (8%)     : Rp" << fixed << setprecision(0) << (ptr + i)->pajak << endl;
                cout << "Total Gaji     : Rp" << (ptr + i)->totalGaji << endl;
                break;
            }
        }
        
        if (!ditemukan) {
            cout << "\nKaryawan dengan ID '" << idCari << "' tidak ditemukan!" << endl;
        }
        
        cout << "\nIngin mencari karyawan lain? (y/n): ";
        cin >> cariLagi;
        
    } while (cariLagi == 'y' || cariLagi == 'Y');
    
    cout << "\nProgram selesai. Terima kasih!" << endl;
    
    return 0;
}