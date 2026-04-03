#include <iostream>
#include <string>
using namespace std;

struct mataKuliah
{
    string nama_mahasiswa ;
    string nim ;
    float Tugas1 ;
    float Tugas2 ;
    float Tugas3 ;
    float NilaiAkhir ;
};

int main () {
    mataKuliah mahasiswa ;
    cout << "Nama Mahasiswa : " ; cin >> mahasiswa.nama_mahasiswa ;
    cout << "NIM            : " ; cin >> mahasiswa.nim ;
    cout << "Tugas 1        : " ; cin >> mahasiswa.Tugas1 ;
    cout << "Tugas 2        : " ; cin >> mahasiswa.Tugas2 ;
    cout << "Tugas 3        : " ; cin >> mahasiswa.Tugas3 ;
    cout << "\n" ;
    mahasiswa.NilaiAkhir = (mahasiswa.Tugas1 + mahasiswa.Tugas2 + mahasiswa.Tugas3) / 3 ;
    cout << "Nilai Akhir Mahasiswa : " << mahasiswa.NilaiAkhir << endl ;

    if (mahasiswa.NilaiAkhir > 75) {
        cout << "Lulus" << endl ;
    } else {
        cout << "Tidak Lulus." << endl ;
    }

    return 0 ;
}