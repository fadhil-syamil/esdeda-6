#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main () {
    const string BORDER = "============================================================";
    const string LINE = "------------------------------------------------------------";
    const int SPASI = 60;

    cout << "\n\n\n";
    cout << BORDER << endl;
    cout << string((SPASI -33)/2, ' ') << "PRAKTIKUM 3" << endl;
    cout << BORDER << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 30)/2, ' ') << "PROGRAM 3A" << endl;
    cout << BORDER << endl;

    int angka[5];

    cout << "\nMasukkan 5 angka: " << endl;
    cout << LINE << endl;
    for(int i = 0; i < 5; i++) {
        cout << "Angka ke-" << i+1 << ": ";
        cin >> angka[i];
    }
    cout << LINE << endl;

    cout << "\nAngka-angka yang anda masukkan: " << endl;
    cout << LINE << endl;
    for(int i = 0; i < 5; i++) {
        cout << "Angka ke-" << i+1 << ": " << angka[i] << endl;
    }
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 35)/2, ' ') << "PROGRAM 3B" << endl;
    cout << BORDER << endl;

    int n;
    cout << "\nMasukkan jumlah angka (N): ";
    cin >> n;

    if(n <= 0) {
        cout << "\nError: Jumlah angka harus lebih dari 0!" << endl;
        cout << LINE << endl;
    } else {
        int bilangan[n];
        int total = 0;
        double rataRata;

        cout << "\nMasukkan " << n << " angka: " << endl;
        cout << LINE << endl;
        for(int i = 0; i < n; i++) {
            cout << "Angka ke-" << i+1 << ": ";
            cin >> bilangan[i];
            total += bilangan[i];
        }
        cout << LINE << endl;

        rataRata = (double)total / n;

        cout << "\nHasil Perhitungan: " << endl;
        cout << LINE << endl;
        cout << "Total angka    : " << total << endl;
        cout << "Jumlah angka   : " << n << endl;
        cout << fixed << setprecision(2);
        cout << "Rata-rata      : " << rataRata << endl;
        cout << LINE << endl;

        cout << "\n" << BORDER << endl;
        cout << string((SPASI - 21)/2, ' ') << ">>> PROGRAM SELESAI <<<" << endl;
        cout << BORDER << endl;
        cout << "\nTerima Kasih telah menggunakan program ini.\n" << endl;
        cout << BORDER << endl;

        return 0;
    }
}