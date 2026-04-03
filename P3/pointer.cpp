#include <iostream>
#include <string>
using namespace std;

int main ()
{
int x = 10 ; // variabel biasa
int *px = &x ; // variabel pointer, menyimpan alamat dari variabel x

cout << "Nilai x : " << x <<  " -- bertipe data " << typeid(x).name() << endl ;
cout << "Alamat x : " << &x << " -- bertipe data " << typeid(&x).name() << endl ;
cout << "Nilai px (Alamat x): " << px << " -- bertipe data " << typeid(px).name() << endl ;
cout << "Nilai yang ditunjuk oleh px (*px): " << *px << " -- bertipe data " << typeid(*px).name() << endl ;
}