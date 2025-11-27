#include <iostream>
using namespace std;

int main() {
    int data[] = {1, 3, 5, 7, 9, 11, 13};
    int n = sizeof(data) / sizeof(data[0]);

    int cari;
    cout << "Masukkan angka yang ingin dicari: ";
    cin >> cari;

    int left = 0, right = n - 1;
    int index = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (data[mid] == cari) {
            index = mid;
            break;
        } else if (data[mid] < cari) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (index != -1) {
        cout << "Data ditemukan pada indeks ke-" << index << endl;
    } else {
        cout << "Data tidak ditemukan" << endl;
    }

    return 0;
}
