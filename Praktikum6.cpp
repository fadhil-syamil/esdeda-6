#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    const string BORDER = "============================================================";
    const string LINE = "--------------------------------------------";
    const int SPASI = 60;
    
    cout << "\n\n\n";
    cout << BORDER << endl;
    cout << string((SPASI - 35)/2, ' ') << "PRAKTIKUM 6 - PENJUMLAHAN MATRIKS INPUT" << endl;
    cout << BORDER << endl;

    int A[2][2], B[2][2], C[2][2];

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 25)/2, ' ') << "INPUT MATRIKS A (2x2)" << endl;
    cout << BORDER << endl;

    cout << "\nMasukkan nilai untuk Matriks A:" << endl;
    cout << LINE << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << "Masukkan nilai A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }
    }
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 25)/2, ' ') << "INPUT MATRIKS B (2x2)" << endl;
    cout << BORDER << endl;

    cout << "\nMasukkan nilai untuk Matriks B:" << endl;
    cout << LINE << endl;
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << "Masukkan nilai B[" << i << "][" << j << "]: ";
            cin >> B[i][j];
        }
    }
    cout << LINE << endl;
    
    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 25)/2, ' ') << "MATRIKS A YANG DIINPUT" << endl;
    cout << BORDER << endl;

    cout << "\nMatriks A:" << endl;
    for(int i = 0; i < 2; i++) {
        cout << "| ";
        for(int j = 0; j < 2; j++) {
            cout << A[i][j] << " ";
        }
        cout << "|" << endl;
    }
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 25)/2, ' ') << "MATRIKS B YANG DIINPUT" << endl;
    cout << BORDER << endl;

    cout << "\nMatriks B:" << endl;
    cout << LINE << endl;
    for(int i = 0; i < 2; i++) {
        cout << "| ";
        for(int j = 0; j < 2; j++) {
            cout << B[i][j] << " ";
        }
        cout << "|" << endl;
    }
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 30)/2, ' ') << "PROSES PENJUMLAHAN" << endl;
    cout << BORDER << endl;

    cout << "\nRumus: C = A + B" << endl;
    cout << LINE << endl;

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            cout << "C[" << i << "][" << j << "] = " << A[i][j] << " + " << B[i][j] << " = " << C[i][j] << endl;
        }
    }
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 30)/2, ' ') << "HASIL PENJUMLAHAN" << endl;
    cout << BORDER << endl;

    cout << "\nMatriks C (Hasil A + B):" << endl;
    cout << LINE << endl;

    cout << "\nMatriks C:" << endl;
    cout << LINE << endl;

    cout << "    ";
    for(int i = 0; i < 2; i++) {
        cout << "[";
        for(int j = 0; j < 2; j++) {
            cout << A[i][j];
            if(j < 1) cout << " ";
        }
        cout << "]";
        if(i == 0) cout << "   ";
    }
    cout << "   ";
    for(int i = 0; i < 2; i++) {
        cout << "[";
        for(int j = 0; j < 2; j++) {
            cout << B[i][j];
            if(j < 1) cout << " ";
        }
        cout << "]";
        if(i == 0) cout << "   ";
    }
    cout << "   ";
    for(int i = 0; i < 2; i++) {
        cout << "[";
        for(int j = 0; j < 2; j++) {
            cout << C[i][j];
            if(j < 1) cout << " ";
        }
        cout << "]";
        if(i == 0) cout << endl << "C =  ";
    }

    cout << endl;
    cout << LINE << endl;

     cout << "\nRepresentasi Matriks C:" << endl;
    cout << LINE << endl;
    for(int i = 0; i < 2; i++) {
        cout << "| ";
        for(int j = 0; j < 2; j++) {
            cout << C[i][j] << " ";
        }
        cout << "|" << endl;
    }
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 30)/2, ' ') << ">>> PROGRAM SELESAI <<<" << endl;
    cout << BORDER << endl;
    
    return 0;
}