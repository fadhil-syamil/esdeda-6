#include <iostream>
#include <string>
using namespace std;

int main () {
    const string BORDER = "============================================================";
    const string LINE = "--------------------------------------------";
    const int SPASI = 60;
    
    cout << "\n\n\n";
    cout << BORDER << endl;
    cout << string((SPASI - 30)/2, ' ') << "PRAKTIKUM 5 - ARRAY 2 DIMENSI" << endl;
    cout << BORDER << endl;

    int arr[2][3];

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 25)/2, ' ') << "INPUT NILAI ARRAY" << endl;
    cout << LINE << endl;

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << "Masukkan nilai array [" << i << "][" << j << "]: " ;
            cin >> arr[i][j];
        }
    }
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 28)/2, ' ') << "OUTPUT NILAI ARRAY" << endl;
    cout << BORDER << endl;

    cout << "\nNilai array 2 x 3 adalah: " << endl;
    cout << LINE << endl;

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << LINE << endl;

    cout << "\nFormat matriks 2x3: " << endl;
    cout << LINE << endl;
    for(int i = 0; i < 2; i++) {
        cout << "| ";
        for(int j = 0; j < 3; j++) {
            cout << arr[i][j] << " ";
        }
        cout << "| " << endl;
    }
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 21)/2, ' ') << ">>> PROGRAM SELESAI <<<" << endl;
    cout << BORDER << endl;

    return 0;
}