#include <iostream>
#include <stdio.h>
using namespace std;

int main () {
    int angka = 25;
    int *pAngka = &angka;

    cout << "\nNilai angka : " << angka << endl;
    cout << "Alamat angka : " << &angka << endl;
    cout << "Nilai yang diakses melalui pointer : " << *pAngka << "\n" << endl;

    return 0 ;
}

