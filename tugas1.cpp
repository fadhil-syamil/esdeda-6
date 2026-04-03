// Nama (NIM) : Muhammad Fadhil As-Syamil (2502551)

#include <iostream>
#include <iomanip>
using namespace std;

int main () {
// PRAKTIKUM 3
//Buatlah program yang meminta pengguna memasukkan 5 angka, lalu menampilkan kembali angka-angka tersebut.

    cout << endl << "PRAKTIKUM 3" << endl << endl;

    int angka5[5];
    cout << "Masukkan 5 angka: " << endl;
    for(int i = 0; i < 5; i++) {
        cout << "Angka ke-" << i+1 << ": ";
        cin >> angka5[i];
    }

    cout << "\nAngka yang kamu masukkan: " << endl;
    for(int i = 0; i < 5; i++) {
        cout << "Angka ke-" << i+1 << ": " << angka5[i] << endl;
    }

//Buat program yang menerima N angka, lalu menghitung rata-rata dari angka tersebut.
    int n;

    cout << endl << endl << "Masukkan jumlah angka (n): ";
    cin >> n;

    int angka[n];
    int total = 0;

    for(int i = 0; i < n; i++) {
        cout << "Angka ke-" << i+1 << ": ";
        cin >> angka[i];
        total += angka[i];
    }

    float rata = (float) total / n;
    cout << "Rata-rata = " << rata << endl << endl << endl;
    
// PRAKTIKUM 4
//Buatlah sebuah program untuk menghitung array (2 x 2) berikut:

    cout << "PRAKTIKUM 4" << endl << endl;

    int A [2][2] = {{1, 2}, {3, 4}};
    int B [2][2] = {{1, 2}, {3, 4}};
    int C [2][2];

    cout << "Matriks A: " << endl;
    for(int i = 0; i < 2; i++) {
        cout << "| ";
        for(int j = 0; j < 2; j++) {
            cout << A[i][j] << " ";
     }
        cout << "|" << endl;
    }

    cout << endl;

    cout << "Matriks B: " << endl;
    for(int i = 0; i < 2; i++) {
        cout << "| ";
        for(int j = 0; j < 2; j++) {
            cout << B[i][j] << " ";
        }
        cout << "|" << endl;
    }

    cout << endl;

    cout << "Rumus: C = A + B" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    cout << "Matriks C (Hasil A + B): " << endl;
    for(int i = 0; i < 2; i++) {
        cout << "| ";
        for(int j = 0; j < 2; j++) {
            cout << C[i][j] << " ";
        }
        cout << "|" << endl;
    }

// PRAKTIKUM 5
//Buatlah sebuah program yang memungkinkan user untuk menginput nilai untuk array yang memiliki 2 baris dan 3 kolom

    cout << endl << endl << "PRAKTIKUM 5" << endl << endl;

    int arr5[2][3];

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << "Masukkan nilai array [" << i << "][" << j << "]: ";
            cin >> arr5[i][j];
        }
    }

    cout << "\nNilai array 2 x 3 adalah: " << endl;

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << arr5[i][j] << " ";
        }
        cout << endl;
    }

// PRAKTIKUM 6
//Sama seperti praktikum 4, tetapi nilai elemen array diberikan melalui inputan dari user

    cout << endl << endl << "PRAKTIKUM 6" << endl << endl;

    int D [2][2];
    int E [2][2];
    int F [2][2];

    cout << "Masukkan nilai untuk matriks D: " << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << "D[" << i << "][" << j << "]: ";
            cin >> D[i][j];
        }
    }

    cout << "\nMasukkan nilai untuk matriks E: " << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << "E[" << i << "][" << j << "]: ";
            cin >> E[i][j];
        }
    }

    cout << "\nRumus: F = D + E" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            F[i][j] = D[i][j] + E[i][j];
        }
    }

    cout << "\nMatriks F (Hasil D + E): " << endl;
    for(int i = 0; i < 2; i++) {
        cout << "| ";
        for(int j = 0; j < 2; j++) {
            cout << F[i][j] << " ";
        }
        cout << "|" << endl;
    }

// PRAKTIKUM 7
//Sama seperti praktikum 5, tetapi output yang diharapkan adalah nilai maksimal dari input yang diberikan oleh user

    cout << "\n\n\n";
    cout << "========================================" << endl;
    cout << "        PRAKTIKUM 7 - NILAI MAKSIMAL ARRAY 2x3" << endl;
    cout << "========================================" << endl;
    
    int arr7[2][3];
    int maks;
    
    cout << "\n" << "========================================" << endl;
    cout << "          INPUT NILAI ARRAY" << endl;
    cout << "========================================" << endl;
    
    cout << "\nMasukkan nilai untuk array 2x3:" << endl;
    cout << "----------------------------------------" << endl;
    
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << "Masukan nilai array [" << i << "][" << j << "]: ";
            cin >> arr7[i][j];
        }
    }
    cout << "----------------------------------------" << endl;
    
    cout << "\n" << "========================================" << endl;
    cout << "          OUTPUT NILAI ARRAY" << endl;
    cout << "========================================" << endl;
    
    cout << "\nNilai array 2 x 3 adalah:" << endl;
    cout << "----------------------------------------" << endl;
    
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << arr7[i][j] << " ";
        }
        cout << endl;
    }
    cout << "----------------------------------------" << endl;
    
    cout << "\n" << "========================================" << endl;
    cout << "         PROSES PENCARIAN MAKSIMAL" << endl;
    cout << "========================================" << endl;
    
    maks = arr7[0][0];
    cout << "\nNilai maksimal awal: " << maks << " (arr7[0][0])" << endl;
    cout << "----------------------------------------" << endl;
    
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            if(arr7[i][j] > maks) {
                cout << "arr7[" << i << "][" << j << "] = " << arr7[i][j] 
                     << " > " << maks << " (maksimal sebelumnya)" << endl;
                cout << "-> Update maksimal menjadi: " << arr7[i][j] << endl;
                maks = arr7[i][j];
            } else {
                cout << "arr7[" << i << "][" << j << "] = " << arr7[i][j] 
                     << " <= " << maks << " (tetap)" << endl;
            }
        }
        cout << "----------------------------------------" << endl;
    }
    
    // ===== OUTPUT NILAI MAKSIMAL =====
    cout << "\n" << "========================================" << endl;
    cout << "          HASIL NILAI MAKSIMAL" << endl;
    cout << "========================================" << endl;
    
    cout << "\nNilai array yang dimasukkan:" << endl;
    cout << "----------------------------------------" << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 3; j++) {
            cout << arr7[i][j] << " ";
        }
        cout << endl;
    }
    cout << "----------------------------------------" << endl;
    
    cout << "\nNilai MAKSIMAL dari array 2x3 adalah: " << maks << endl;
    cout << "----------------------------------------" << endl;
    
    cout << "\n" << "========================================" << endl;
    cout << "        >>> PROGRAM SELESAI <<<" << endl;
    cout << "========================================" << endl;

    //  -- Outro --
    cout << endl << endl << "- - - - - - - - - - - - - - - - - - - - - - - -" << endl ;
    cout << "- TUGAS 1 STRUKTUR DATA DAN ALGORITMA -" << endl ;
    cout << "Nama   : Muhammad Fadhil As-Syamil" << endl ;
    cout << "NIM    : 2502551" << endl ;

    return 0;
}