#include <iostream>
using namespace std;

int main () {
    int x = 10;
    int y = 20;
    int *p;

    p = &x;
    cout << "\nAlamat dari p adalah      : " << p << endl;
    cout << "Isi alamat dari *p adalah : " << *p << endl;
    cout << "Nilai x adalah            : " << x << endl;

    cout << "\n" << endl;
    
    *p = y;
    cout << "Alamat dari p adalah      : " << p << endl;
    cout << "Isi alamat dari *p adalah : " << *p << endl;
    cout << "Nilai x adalah            : " << x << "\n" << endl;

}