#include <iostream>
#include <string>

// 1. Definisikan tipe data enumerasi (Enum) yang baru
enum Profesi {
    Tentara, // Nilai default 0
    Polisi   // Nilai default 1
};

// Fungsi bantu untuk mengonversi nilai enum Profesi ke string
std::string getNamaProfesi(Profesi jenis) {
    switch (jenis) {
        case Tentara:
            return "Tentara";
        case Polisi:
            return "Polisi";
        default:
            return "Tidak Diketahui";
    }
}

int main() {
    int pilihanInput;

    // --- Tampilkan Pilihan ---
    std::cout << "Pilih jenis profesi:\n";
    std::cout << "1. Tentara\n";
    std::cout << "2. Polisi\n";
    std::cout << "Masukkan nomor pilihan (1 atau 2): ";
    std::cin >> pilihanInput;

    // --- Pemrosesan Data ---

    // Deklarasi variabel enum untuk menyimpan pilihan
    Profesi jenisProfesiPilihan;

    if (pilihanInput == 1) {
        jenisProfesiPilihan = Tentara;
    } else if (pilihanInput == 2) {
        jenisProfesiPilihan = Polisi;
    } else {
        std::cout << "\nPilihan tidak valid. Program diakhiri." << std::endl;
        return 1;
    }

    // --- Output Hasil ---

    // Menampilkan hasil yang sesuai dengan format yang diminta
    std::cout << "\nAnda memilih profesi: " << getNamaProfesi(jenisProfesiPilihan) << std::endl;

    return 0;
}