#include <iostream>
using namespace std;

int main() {
    cout << "================================" << endl;
    cout << "    Praktikum 1 - PROGRAM 1A    " << endl;
    cout << "================================" << endl;

    int angka1, angka2, hasil;
    cout << "Masukkan angka pertama: ";
    cin >> angka1;
    cout << "Masukkan angka kedua: ";
    cin >> angka2;
    hasil = angka1 + angka2;
    cout << "Hasil penjumlahan: " << hasil << endl;

    cout << "\n================================" << endl;
    cout << "    Praktikum 1 - PROGRAM 1B    " << endl;
    cout << "================================" << endl;

    int angka_alas, angka_tinggi;
    double hasil_luas;

    cout << "Masukkan alas segitiga: ";
    cin >> angka_alas;
    cout << "Masukkan tinggi segitiga: ";
    cin >> angka_tinggi;
    hasil_luas = 0.5 * angka_alas * angka_tinggi;
    cout << "Luas segitiga: " << hasil_luas << endl;

    cout << "\n================================" << endl;
    cout << "    Praktikum 1 - PROGRAM 1C    " << endl;
    cout << "================================" << endl;

    int angka;

    cout << "Masukkan sebuah angka: ";
    cin >> angka;

    if (angka > 0) {
        if (angka % 2 == 0){
            cout << angka << " adalah angka genap." << endl;
        } else {
            cout << angka << " adalah angka ganjil." << endl;
    }
    } else {
        cout << "Masukkan angka yang lebih besar dari 0." << endl;
}

    cout << "\n================================" << endl;
    cout << "        Akhir Program          " << endl;
    cout << "================================" << endl;

    return 0;
}