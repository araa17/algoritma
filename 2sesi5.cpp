#include <iostream>
using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    float ipk;
};

int main() {
    Mahasiswa mhs[3];

    for (int i = 0; i < 3; i++) {
        cout << "\nMasukkan data mahasiswa ke-" << i + 1 << endl;
        cout << "Nama : ";
        getline(cin, mhs[i].nama);
        cout << "NIM  : ";
        getline(cin, mhs[i].nim);
        cout << "IPK  : ";
        cin >> mhs[i].ipk;
        cin.ignore();
    }

    cout << "\n=== Data Mahasiswa ===\n";
    cout << "No\tNama\tNIM\t\tIPK\n";
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << "\t" << mhs[i].nama << "\t" << mhs[i].nim << "\t" << mhs[i].ipk << endl;
    }

    return 0;
}