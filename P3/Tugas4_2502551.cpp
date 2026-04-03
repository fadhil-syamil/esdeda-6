#include <iostream>
#include <string>
using namespace std;

void reverseWord(const char* input, char* output) {
    int panjang = 0;
    const char* temp = input;
    while(*temp != '\0') {
        panjang++;
        temp++;
    }
    
    temp = input + panjang - 1;
    for(int i = 0; i < panjang; i++) {
        *output = *temp; 
        output++;
        temp--;
    }
    *output = '\0';
}

int hitungPanjang(const char* str) {
    int panjang = 0;
    while(*str != '\0') {
        panjang++;
        str++;
    }
    return panjang;
}

int main() {
    char kata[100];    
    char hasil[100];     
    
    cout << "PROGRAM REVERSE WORD DENGAN POINTER" << endl;
    cout << "====================================" << endl;
    cout << "Masukkan sebuah kata: ";
    cin >> kata;

    reverseWord(kata, hasil);

    int jumlah = hitungPanjang(kata);
    
    // Tampilkan hasil
    cout << "\nHASIL:" << endl;
    cout << "Jumlah karakter: " << jumlah << endl;
    cout << "Kata asli: " << kata << endl;
    cout << "Kata terbalik: " << hasil << endl;
    
    return 0;
}