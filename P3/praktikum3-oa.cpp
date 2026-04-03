#include <iostream>
using namespace std;

struct karyawan
{
    string nama ;
    int usia ;
    float penghasilan ;
    float total ;
};

int main () {
    karyawan manager ;
    float tunjangan ;
    float total ;
    float pajak ;

    cout << "Manager" << endl ;
    cout << "Nama Manager : " ; cin >> manager.nama ;
    cout << "Usia Manager : " ; cin >> manager.usia ;
    cout << "Penghasilan  : " ; cin >> manager.penghasilan ;
    cout << "Tunjangan    : " ; cin >> tunjangan ;
    cout << "\n" ;
    pajak = manager.penghasilan * 0.12 ;
    total = (manager.penghasilan + tunjangan) - pajak ;
    cout << "Total Penghasilan Manager : " << total << endl ;

    return 0 ;
}