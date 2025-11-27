#include <iostream>
using namespace std;

int main() {
    int data[] = {5, 10, 15, 20, 25};
    int n = sizeof(data) / sizeof(data[0]);

    int cari;
    cout << "Masukkan angka yang ingin dicari: ";
    cin >> cari;

    int index = -1;
    for (int i = 0; i < n; i++) {
        if (data[i] == cari) {
            index = i;
            break;
        } else if (data[i] > cari) {
            // berhenti lebih cepat karena array ascending
            break;
        }
    }

    if (index != -1) {
        cout << "Data ditemukan pada indeks ke-" << index << endl;
    } else {
        cout << "Data tidak ditemukan" << endl;
    }

    return 0;
}
