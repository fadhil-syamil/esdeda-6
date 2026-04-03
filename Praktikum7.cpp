#include <iostream>
#include <string>
using namespace std;

int main() {
    const string BORDER = "============================================================";
    const string LINE = "--------------------------------------------";
    const int SPASI = 60;
    
    cout << "\n\n\n";
    cout << BORDER << endl;
    cout << string((SPASI - 35)/2, ' ') << "PRAKTIKUM 7 - NILAI MAKSIMAL ARRAY 2x3" << endl;
    cout << BORDER << endl;
    
    int arr[2][3];
    int maks;
    
    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 25)/2, ' ') << "INPUT NILAI ARRAY" << endl;
    cout << BORDER << endl;
    
    cout << "\nMasukkan nilai untuk array 2x3:" << endl;
    cout << LINE << endl;
    
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << "Masukan nilai array [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }
    cout << LINE << endl;
    
    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 28)/2, ' ') << "OUTPUT NILAI ARRAY" << endl;
    cout << BORDER << endl;
    
    cout << "\nNilai array 2 x 3 adalah:" << endl;
    cout << LINE << endl;
    
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << LINE << endl;
    
    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 30)/2, ' ') << "PROSES PENCARIAN MAKSIMAL" << endl;
    cout << BORDER << endl;
    
    maks = arr[0][0];
    cout << "\nNilai maksimal awal: " << maks << " (arr[0][0])" << endl;
    cout << LINE << endl;
    
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            if(arr[i][j] > maks) {
                cout << "arr[" << i << "][" << j << "] = " << arr[i][j] 
                     << " > " << maks << " (maksimal sebelumnya)" << endl;
                cout << "-> Update maksimal menjadi: " << arr[i][j] << endl;
                maks = arr[i][j];
            } else {
                cout << "arr[" << i << "][" << j << "] = " << arr[i][j] 
                     << " <= " << maks << " (tetap)" << endl;
            }
        }
        cout << LINE << endl;
    }
    
    // ===== OUTPUT NILAI MAKSIMAL =====
    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 28)/2, ' ') << "HASIL NILAI MAKSIMAL" << endl;
    cout << BORDER << endl;
    
    cout << "\nNilai array yang dimasukkan:" << endl;
    cout << LINE << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << LINE << endl;
    
    cout << "\nNilai MAKSIMAL dari array 2x3 adalah: \033[1;32m" << maks << "\033[0m" << endl;
    cout << LINE << endl;
    
    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 21)/2, ' ') << ">>> PROGRAM SELESAI <<<" << endl;
    cout << BORDER << endl;
    
    return 0;
}