#include <iostream>

int main() {
    // 1. Deklarasi variabel dengan tipe data char
    char inputHuruf;

    // --- Input dari Pengguna ---

    std::cout << "Masukkan satu huruf (karakter): ";
    // std::cin hanya akan membaca karakter pertama yang dimasukkan
    std::cin >> inputHuruf;

    // --- Pemrosesan dan Konversi ---

    /*
     * Secara default, C++ dapat memperlakukan 'char' sebagai integer kecil
     * (kode ASCII-nya). Namun, kita akan menggunakan konversi eksplisit (int)
     * untuk menampilkan nilai ASCII-nya.
     */
    int kodeASCII = (int)inputHuruf;

    // --- Output Hasil ---

    // 2. Tampilkan huruf dan nilai kode ASCII-nya
    std::cout << "\nKode ASCII dari " << inputHuruf << " adalah " << kodeASCII << std::endl;

    return 0;
}