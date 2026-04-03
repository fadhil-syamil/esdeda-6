#include <iostream>
#include <stdio.h>

using namespace std;

int main () {
    int x;
    int *p;

    cout << "--------Nilai 1-----------" << endl;
    cout << "Nilai X  : "; cin >> x;
    p = &x;
    cout << "--------Output 1-----------" << endl;
    cout << "Nilai X  : " << x << endl;
    cout << "Alamat X : " << p << endl;
    cout << "\n" << endl;

    cout << "--------Nilai 2-----------" << endl;
    cout << "Nilai X  : "; cin >> *p;
    *p = x;
    cout << "--------Output 2-----------" << endl;
    cout << "Nilai X  : " << *p << endl;
    cout << "Alamat X : " << p << endl;

    return 0 ;
}