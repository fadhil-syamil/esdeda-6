#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main () {
    const string BORDER = "============================================================";
    const string LINE = "------------------------------------------------------------";
    const int SPASI = 60;

    cout << "\n\n\n";
    cout << BORDER << endl;
    cout << string((SPASI -33)/2, ' ') << "PRAKTIKUM 4" << endl;
    cout << BORDER << endl;

    int A [2][2] = {{1, 2}, {3, 4}};
    int B [2][2] = {{1, 2}, {3, 4}};
    int C [2][2];

    cout << "\nMatriks A:" << endl;
    cout << LINE << endl;
    for(int i = 0; i < 2; i++) {
        cout << "| ";
        for(int j = 0; j <2; j++) {
            cout << A [i][i] << " ";
        }
        cout << "| " << endl;
    }
    cout << LINE << endl;

    cout << "\nMatriks B: " << endl;
    cout << LINE << endl;
    for(int i=0; i <2; i++) {
        cout << "| ";
        for(int j = 0; j <2; j++) {
            cout << B[i][j] << " ";
        }
        cout << "| " << endl;
    }
    cout << LINE << endl;

    cout << "\nRumus: C = A + B" << endl;
    cout << LINE << endl;

    for(int i =0; i <2; i++) {
        for(int j = 0; j< 2; j++) {
        C[i][j] = A[i][j] + B[i][j];
        cout << "C[" << i << "][" << j << "] = " << A[i][j] << " + " << B[i][j] << " = " << C[i][j] << endl;
        }
    }
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 25)/2, ' ') << "HASIL PENJUMLAHAN" << endl;
    cout << BORDER << endl;

    cout << "\nMatriks C (Hasil A + B):" << endl;
    cout << LINE << endl;
    cout << "     [1 2]   [1 2]   [2 4]" << endl;
    cout << "C =  [3 4] + [3 4] = [6 8]" << endl;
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
    cout << string((SPASI - 25)/2, ' ') << "PERHITUNGAN DETAIL" << endl;
    cout << BORDER << endl;
    
    cout << "\nBaris 1: " << endl;
    cout << "C[0][0] = A[0][0] + B[0][0] = 1 + 1 = 2" << endl;
    cout << "C[0][1] = A[0][1] + B[0][1] = 2 + 2 = 4" << endl;
    
    cout << "\nBaris 2: " << endl;
    cout << "C[1][0] = A[1][0] + B[1][0] = 3 + 3 = 6" << endl;
    cout << "C[1][1] = A[1][1] + B[1][1] = 4 + 4 = 8" << endl;
    cout << LINE << endl;

    cout << "\n" << BORDER << endl;
    cout << string((SPASI - 21)/2, ' ') << ">>> PROGRAM SELESAI <<<" << endl;
    cout << BORDER << endl;
    cout << "\nJadi, hasil penjumlahan matriks C adalah:" << endl;
    cout << "[2 4]" << endl;
    cout << "[6 8]" << endl;
    cout << BORDER << endl;
    
    return 0;

}

