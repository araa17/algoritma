#include <iostream> // Diperlukan untuk input (cin) dan output (cout)
#include <string>   // Diperlukan untuk menggunakan tipe data std::string

int main() {
    // 1. Deklarasi variabel dengan tipe data std::string
    std::string namaDepan;
    std::string namaBelakang;
    std::string kalimatLengkap;

    // --- Input dari Pengguna ---

    // Meminta pengguna memasukkan nama depan
    std::cout << "Masukkan nama depan Anda: ";
    std::cin >> namaDepan; // Menerima input string

    // Meminta pengguna memasukkan nama belakang
    std::cout << "Masukkan nama belakang Anda: ";
    std::cin >> namaBelakang; // Menerima input string

    // --- Pemrosesan Data ---

    /*
     * 2. & 3. Gabungkan nama dan teks sapaan menggunakan operator +
     * Pastikan untuk menambahkan spasi (" ") di antara nama depan dan nama belakang.
     */
    kalimatLengkap = "Halo, " + namaDepan + " " + namaBelakang + "! Selamat belajar algoritma.";

    // --- Output Hasil ---

    // 4. Cetak hasilnya di layar
    std::cout << "\n--- Hasil Penggabungan ---\n";
    std::cout << kalimatLengkap << std::endl;

    return 0;
}