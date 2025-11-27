#include <iostream>
#include <limits>  // untuk numeric_limits
using namespace std;

struct Mahasiswa {
    string nama;
    float nilai_akhir;
};

int main() {
    Mahasiswa mhs[5];
    float total = 0;

    for (int i = 0; i < 5; i++) {
        cout << "\nMasukkan nama mahasiswa ke-" << i + 1 << ": ";
        getline(cin, mhs[i].nama);

        cout << "Masukkan nilai akhir: ";
        cin >> mhs[i].nilai_akhir;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // <--- ini kunci biar gak lompat

        total += mhs[i].nilai_akhir;
    }

    float rata = total / 5;
    cout << "\nRata-rata nilai kelas: " << rata << endl;

    return 0;
}