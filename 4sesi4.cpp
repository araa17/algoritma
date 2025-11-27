#include <iostream>
#include <string> // Diperlukan untuk menampilkan 'true' atau 'false' dengan lebih jelas

// Fungsi untuk mengonversi nilai bool menjadi string "true" atau "false"
// Karena C++ defaultnya menampilkan 1 (true) dan 0 (false)
std::string bool_to_string(bool b) {
    return b ? "true" : "false";
}

int main() {
    // 1. Deklarasi variabel
    int bilangan;
    bool isGenap; // Tipe data Boolean untuk menyimpan hasil genap/ganjil

    // --- Input dari Pengguna ---

    std::cout << "Masukkan angka: ";
    std::cin >> bilangan;

    // --- Pemrosesan Data ---

    /*
     * Gunakan operator modulus (%).
     * Bilangan genap adalah bilangan yang jika dibagi 2, sisa baginya adalah 0.
     * Ekspresi: (bilangan % 2 == 0) akan menghasilkan:
     * - true jika bilangan tersebut genap.
     * - false jika bilangan tersebut ganjil.
     */
    isGenap = (bilangan % 2 == 0);

    // --- Output Hasil ---

    // Tampilkan hasil menggunakan fungsi bantu untuk menampilkan 'true'/'false'
    std::cout << "Apakah genap? " << bool_to_string(isGenap) << std::endl;

    return 0;
}