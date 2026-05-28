#include <iostream>
using namespace std;

int main() {

    int data[8];
    int cari;
    int jumlah = 0;

    // Input array
    for(int i = 0; i < 8; i++) {
        cout << "Masukkan angka ke-" << i + 1 << " : ";
        cin >> data[i];
    }

    // Input angka dicari
    cout << "Masukkan angka yang dicari : ";
    cin >> cari;

    cout << endl;

    // Sequential Search
    for(int i = 0; i < 8; i++) {

        if(data[i] == cari) {

            cout << "Angka ditemukan pada indeks ke-"
                 << i << endl;

            jumlah++;
        }
    }

    cout << "Total ditemukan : "
         << jumlah << " kali" << endl;

    return 0;
}