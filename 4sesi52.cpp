#include <stdio.h>
#include <string.h> // Diperlukan untuk strcspn

// Definisi struct Mahasiswa
struct Mahasiswa {
    char nama[50];
    char nim[15];
    float ipk;
};

// Fungsi untuk menghapus karakter newline (\n) dari string yang dibaca oleh fgets
void hapus_newline(char *str) {
    // Mencari karakter newline dan menggantinya dengan null terminator (\0)
    str[strcspn(str, "\n")] = 0;
}

// Fungsi untuk membersihkan input buffer setelah scanf
void bersihkan_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Fungsi untuk menampilkan data mahasiswa satu per satu (opsional, tapi dipertahankan)
void tampilData(struct Mahasiswa mhs) {
    printf("\nData Mahasiswa:\n");
    printf("Nama : %s\n", mhs.nama);
    printf("NIM  : %s\n", mhs.nim);
    printf("IPK  : %.2f\n", mhs.ipk);
}

// Fungsi untuk menampilkan semua data dalam format tabel
void tampilTabel(struct Mahasiswa daftar_mhs[], int jumlah) {
    printf("\n=======================================================\n");
    printf("| No | Nama Mahasiswa       | NIM           | IPK  |\n");
    printf("=======================================================\n");

    for (int i = 0; i < jumlah; i++) {
        // Menggunakan format string untuk mengatur lebar kolom
        printf("| %-2d | %-20s | %-13s | %.2f |\n", 
               i + 1, 
               daftar_mhs[i].nama, 
               daftar_mhs[i].nim, 
               daftar_mhs[i].ipk);
    }

    printf("=======================================================\n");
}


int main() {
    // Deklarasi array struct untuk dua mahasiswa
    const int JUMLAH_MHS = 2;
    struct Mahasiswa daftar_mhs[JUMLAH_MHS]; 
    int i; // Variabel counter

    // Loop untuk Input data dua mahasiswa
    for (i = 0; i < JUMLAH_MHS; i++) {
        printf("\n--- Input Data Mahasiswa ke-%d ---\n", i + 1);

        // Input nama
        printf("Masukkan nama: ");
        fgets(daftar_mhs[i].nama, sizeof(daftar_mhs[i].nama), stdin);
        hapus_newline(daftar_mhs[i].nama); 

        // Input NIM
        printf("Masukkan NIM: ");
        fgets(daftar_mhs[i].nim, sizeof(daftar_mhs[i].nim), stdin);
        hapus_newline(daftar_mhs[i].nim); 
        
        // Input IPK
        printf("Masukkan IPK: ");
        if (scanf("%f", &daftar_mhs[i].ipk) != 1) {
            printf("Input IPK tidak valid. Mengatur IPK ke 0.00\n");
            daftar_mhs[i].ipk = 0.0f;
        }
        
        // Bersihkan buffer setelah scanf
        bersihkan_buffer();bbbbb
    }

    // Tampilkan semua data dalam format tabel
    tampilTabel(daftar_mhs, JUMLAH_MHS);

    return 0;
}