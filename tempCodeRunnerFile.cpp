#include <iostream>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    float ipk;
};

void tampilData(Mahasiswa mhs) {
    cout << "\n=== Data Mahasiswa ===" << endl;
    cout << "Nama : " << mhs.nama << endl;
    cout << "NIM  : " << mhs.nim << endl;
    cout << "IPK  : " << mhs.ipk << endl;
}

int main() {
    Mahasiswa mhs;

    cout << "Masukkan nama: ";
    getline(cin, mhs.nama);
    cout << "Masukkan NIM: ";
    getline(cin, mhs.nim);
    cout << "Masukkan IPK: ";
    cin >> mhs.ipk;

    tampilData(mhs);
    return 0;
}