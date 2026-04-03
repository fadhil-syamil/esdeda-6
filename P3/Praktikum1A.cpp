#include <iostream>
#include <string>
using namespace std;

// deklarasi nama struct

struct mahasiswa
{
    string nama_lengkap ;
    string nim ;
    int angkatan ;
    string prodi ;
    float ipk ;
};

int main () {
    // listMember Variabel struct mahasiswa
    mahasiswa reguler ;
    reguler.nama_lengkap = "Nadia" ;
    reguler.angkatan = 2020 ;
    reguler.prodi = "Akuntansi" ;
    
    mahasiswa beasiswa ;
    beasiswa.nama_lengkap = "Rima" ;
    beasiswa.angkatan = 2021 ;
    beasiswa.prodi = "Teknik Industri" ;

    // menampilkan member structure

    cout << reguler.nama_lengkap << " " << reguler.angkatan << " " << reguler.prodi << "\n" ;
    cout << beasiswa.nama_lengkap << " " << beasiswa.angkatan << " " << beasiswa.prodi << "\n" ;


    return 0 ;
}

