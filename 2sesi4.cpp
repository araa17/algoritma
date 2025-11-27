#include <iostream>
#include <iomanip> // Diperlukan untuk mengatur presisi output (setprecision)

int main() {
    // 1. Deklarasi Variabel

    // Dua bilangan bulat (Integer)
    int bilanganBulat1;
    int bilanganBulat2;

    // Satu bilangan desimal (Double)
    double bilanganDesimal;

    // Variabel untuk menyimpan hasil perhitungan (Gunakan double untuk presisi)
    double hasilJumlah;
    double hasilKurang;
    double hasilKali;
    double hasilBagi;

    // --- Input dari Pengguna ---

    std::cout << "--- Input Bilangan ---" << std::endl;
    std::cout << "Masukkan bilangan bulat pertama (int): ";
    std::cin >> bilanganBulat1;

    std::cout << "Masukkan bilangan bulat kedua (int): ";
    std::cin >> bilanganBulat2;

    std::cout << "Masukkan bilangan desimal (double): ";
    std::cin >> bilanganDesimal;

    // --- Pemrosesan dan Perhitungan ---

    // Catatan: Karena salah satu operand adalah 'double', hasilnya akan otomatis 'double'.

    // Penjumlahan
    hasilJumlah = bilanganBulat1 + bilanganBulat2 + bilanganDesimal;

    // Pengurangan
    // Mengurangi bilangan 1 dengan bilangan 2, kemudian bilangan desimal
    hasilKurang = bilanganBulat1 - bilanganBulat2 - bilanganDesimal;

    // Perkalian
    hasilKali = (double)bilanganBulat1 * bilanganBulat2 * bilanganDesimal; // Menggunakan (double) untuk memastikan operasi dihitung dengan presisi double

    // Pembagian
    // Membagi bilangan desimal dengan jumlah dua bilangan bulat.
    // Pastikan penyebut tidak nol untuk menghindari error runtime.
    if ((bilanganBulat1 + bilanganBulat2) != 0) {
        hasilBagi = bilanganDesimal / (bilanganBulat1 + bilanganBulat2);
    } else {
        hasilBagi = 0.0; // Atau tangani error pembagian dengan nol
    }

    // --- Output Hasil ---

    std::cout << "\n--- Hasil Perhitungan ---\n";

    // Mengatur output agar menampilkan 2 angka di belakang koma (presisi)
    std::cout << std::fixed << std::setprecision(2);

    // 4. Cetak hasil
    std::cout << "Hasil penjumlahan: " << hasilJumlah << std::endl;
    std::cout << "Hasil pengurangan: " << hasilKurang << std::endl;
    std::cout << "Hasil perkalian: " << hasilKali << std::endl;
    std::cout << "Hasil pembagian (Desimal / Jumlah Bulat): " << hasilBagi << std::endl;

    return 0;
}