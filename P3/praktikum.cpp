#include <iostream>
#include <string>
using namespace std;

struct mahasiswa {
    string nama ;
    int angkatan ;
    string prodi ;
};

typedef mahasiswa mahasiswa_array[2];
void LoadArray (mahasiswa_array peop);

int main (void) {
    mahasiswa_array people ;
    LoadArray (people) ;

    cout << "\n" ;
    cout << "No\t nama \t Angkatan \t Prodi \n" ;
    for (int i = 0; i < 2; i++) {
        cout << i + 1 << "\t" << people[i].nama << "\t" << people[i].angkatan << "\t   " << people[i].prodi << endl ;
    }
}

void LoadArray (mahasiswa_array peop) {
    for (int i = 0; i < 2; i++) {
        cout << "Nama Mahasiswa : " ; cin >> peop[i].nama ;
        cout << "Angkatan       : " ; cin >> peop[i].angkatan ;
        cout << "Prodi          : " ; cin >> peop[i].prodi ;
        cout << "\n" ;
    }
}