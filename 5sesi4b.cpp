#include <iostream>
using namespace std;

enum JenisAkun { tentara = 1, polisi };

int main() {
    int pilihan;
    cout << "Pilih jenis akun:\n";
    cout << "1. tentara\n";
    cout << "2. polisi\n";
    cout << "Masukkan pilihan: ";
    cin >> pilihan;

    JenisAkun akun = static_cast<JenisAkun>(pilihan);

    if (akun == tentara)
        cout << "Anda memilih akun dokter." << endl;
    else if (akun == polisi)
        cout << "Anda memilih akun polisi." << endl;
    else
        cout << "Pilihan tidak valid." << endl;

    return 0;
}