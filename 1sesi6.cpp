#include <iostream>
#include <iomanip>
using namespace std;

// ==========================
// FUNGSI BUBBLE SORT
// ==========================
void bubbleSort(int arr[], int n, int &steps) {
    steps = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            steps++; // hitung perbandingan
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// ==========================
// FUNGSI INSERTION SORT
// ==========================
void insertionSort(int arr[], int n, int &steps) {
    steps = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            steps++;
            arr[j + 1] = arr[j];
            j--;
        }
        steps++; // perbandingan terakhir sebelum keluar
        arr[j + 1] = key;
    }
}

// ==========================
// FUNGSI MENAMPILKAN DATA
// ==========================
void tampilkanData(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << setw(4) << arr[i];
    cout << endl;
}

// ==========================
// PROGRAM UTAMA
// ==========================
int main() {
    int n;

    cout << "======================================================" << endl;
    cout << "     PROGRAM PERBANDINGAN BUBBLE SORT & INSERTION SORT" << endl;
    cout << "======================================================" << endl;

    // Input jumlah data
    cout << "\nMasukkan jumlah data integer: ";
    cin >> n;

    int data[n];
    cout << "Masukkan " << n << " angka acak (pisahkan dengan spasi): ";
    for (int i = 0; i < n; i++)
        cin >> data[i];

    // Salin data untuk dua metode
    int dataBubble[n], dataInsertion[n];
    for (int i = 0; i < n; i++) {
        dataBubble[i] = data[i];
        dataInsertion[i] = data[i];
    }

    // Tampilkan data sebelum diurutkan
    cout << "\n------------------------------------------------------" << endl;
    cout << "DATA SEBELUM DIURUTKAN:" << endl;
    tampilkanData(data, n);
    cout << "------------------------------------------------------" << endl;

    int langkahBubble, langkahInsertion;

    // Proses pengurutan
    bubbleSort(dataBubble, n, langkahBubble);
    insertionSort(dataInsertion, n, langkahInsertion);

    // Tampilkan hasil pengurutan
    cout << "\nHASIL PENGURUTAN DATA" << endl;
    cout << "------------------------------------------------------" << endl;
    cout << left << setw(20) << "Metode"
         << setw(25) << "Data Terurut"
         << "Langkah/Perbandingan" << endl;
    cout << "------------------------------------------------------" << endl;

    cout << left << setw(20) << "Bubble Sort";
    tampilkanData(dataBubble, n);
    cout << setw(45) << " " << langkahBubble << endl;

    cout << left << setw(20) << "Insertion Sort";
    tampilkanData(dataInsertion, n);
    cout << setw(45) << " " << langkahInsertion << endl;

    cout << "------------------------------------------------------" << endl;

    // Kesimpulan
    cout << "\nKESIMPULAN:" << endl;
    if (langkahBubble > langkahInsertion)
        cout << " Insertion Sort lebih efisien karena membutuhkan langkah lebih sedikit.\n";
    else if (langkahBubble < langkahInsertion)
        cout << " Bubble Sort lebih efisien dalam kasus ini.\n";
    else
        cout << " Kedua algoritma memiliki efisiensi yang sama dalam kasus ini.\n";

    cout << "======================================================" << endl;
    cout << "Program selesai. Terima kasih telah menggunakan program ini!" << endl;
    cout << "======================================================" << endl;

    return 0;
}