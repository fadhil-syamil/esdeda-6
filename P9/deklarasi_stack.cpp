#include <iostream>
using namespace std;

// 1. Deklarasi Konstanta dan Struct dipindah ke Global
const int kapasitas = 5;

// Mengubah nama struct menjadi StackData agar tidak bentrok dengan nama variabel
struct StackData {
    int top;
    int temp[kapasitas];
} stack; 

// 2. Fungsi-fungsi didefinisikan di luar main()

// create stack
void createStack() {
    stack.top = -1;
}

// isEmpty
int isEmpty() {
    if(stack.top == -1) {
        return 1; // 1 berarti True (Kosong)
    } else {
        return 0; // 0 berarti False (Tidak kosong)
    }
}

// isFull
int isFull() {
    // Menambahkan kondisi if yang terlewat
    // Stack penuh jika nilai top sama dengan index maksimal (kapasitas - 1)
    if(stack.top == kapasitas - 1) {
        return 1; 
    } else {
        return 0; 
    }
}

void push(int data){
    if (isFull() == 1){
        cout << "Maaf, stack sudah penuh" << endl;
    }else{
        stack.top++;
        stack.temp[stack.top] = data;
        cout << "Data " << stack.temp[stack.top] << " berhasil masuk ke dalam stack" << endl;
    }
}

void displayStack()
{
    if (isEmpty() == 0)
    {
        cout << "Menampilkan isi stack" << endl;
        for (int i = stack.top; i >= 0; i--)
        {
            cout << "Data index stack ke-" << i << " adalah" << stack.temp[i] << endl;
        }
        cout << endl;
    }
    else{
        cout << "Maaf, tidak ada data pada stack" << endl;
    }
}

void pop()
{
    if (isEmpty () == 0)
    {
        stack.top--;
        cout << "Data sudah berhasil dikeluarkan dari stack" << endl;
    }
    else
    {
        cout << "Maaf, stack sudah kosong" << endl;
    }
}

int main()
{
    createStack(); // Inisialisasi stack

    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60); // Ini akan menunjukkan pesan bahwa stack sudah penuh

    displayStack(); // Menampilkan isi stack

    return 0;
}