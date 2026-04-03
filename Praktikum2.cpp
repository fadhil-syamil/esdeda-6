#include <iostream>
#include <string>
using namespace std;

int main () {
    char huruf[12] = {'c', 'h', 'a', 'm', 'p', 'i', 'o', 'n', 's', 'h', 'i', 'p'};
    int indeks;

    const string BORDER = "============================================================";
    const int SPASI = 60;
    
    cout << "\n\n\n";
    cout << BORDER << endl;
    cout << string((SPASI - 33)/2, ' ') << "PRAKTIKUM 2 - ARRAY HURUF" << endl;
    cout << BORDER << endl;
    
    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 28)/2, ' ') << "PROGRAM 2A" << endl;
    cout << BORDER << endl;

    cout << "\nIsi array huruf: ";
    for(int i = 0; i < 12; i++) {
        cout << huruf[i] << " ";
    }

    cout << "\n\n--------------------------------------------" << endl;
    cout << "Huruf pertama (indeks 0)  : " << huruf[0] << endl;
    cout << "Huruf kelima (indeks 4)   : " << huruf[4] << endl;
    cout << "Huruf terakhir (indeks 11): " << huruf[11] << endl;
    cout << "--------------------------------------------" << endl;
    
    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 32)/2, ' ') << "PROGRAM 2B" << endl;
    cout << BORDER << endl;

    cout << "\nDaftar indeks array huruf: " << endl;
    cout << "--------------------------------------------" << endl;
    for(int i = 0; i< 12; i++) {
        cout << "Indeks [" << i << "] \t: " << huruf[i] << endl;
    }
    cout << "--------------------------------------------" << endl;

    cout << "\nMasukkan indeks yang ingin diakses (0-11): ";
    cin >> indeks;

    cout << " -------------------------------------------" << endl;
    if(indeks >= 0 && indeks < 12) {
        cout << "Elemen pada indeks [" << indeks << " ] adalah: " << huruf[indeks] << endl;
    } else {
        cout << "Error: indeks tidak valid! Masukkan angka 0-11." << endl;
    }
    cout << " -------------------------------------------" << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 21)/2, ' ') << ">>> PROGRAM SELESAI <<<" << endl;
    cout << BORDER << endl;
    cout << "\nTerima Kasih telah menggunakan program ini.\n" << endl;
    cout << BORDER << endl;
    return 0;
}