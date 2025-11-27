#include <iostream>
#define MAX 100 // Kapasitas maksimum antrian

using namespace std;

// Struct untuk menyimpan data setiap Pelanggan
struct Pelanggan {
    int noAntrian;
    int lamaLayanan; // dalam detik
};

Pelanggan antrian[MAX];
int front = -1;
int rear = -1;
int noAntrianGlobal = 1; // Untuk memberikan nomor antrian otomatis

// Cek Antrian Kosong
bool isEmpty() {
    return front == -1;
}

// Cek Antrian Penuh
bool isFull() {
    return rear == MAX - 1;
}

// 1. Tambah Pelanggan (Enqueue)
void enqueue() {
    int inputLayanan;
    if (isFull()) {
        cout << "Antrian Penuh! Tidak bisa menambah pelanggan." << endl;
    } else {
        cout << "Masukkan estimasi lama layanan (detik): ";
        cin >> inputLayanan;

        if (isEmpty()) front = 0;
        rear++;
        antrian[rear].noAntrian = noAntrianGlobal;
        antrian[rear].lamaLayanan = inputLayanan;
        
        cout << ">> Pelanggan No " << noAntrianGlobal << " masuk antrian." << endl;
        noAntrianGlobal++; // Nomor antrian naik untuk pelanggan berikutnya
    }
}

// 2. Layani Pelanggan (Dequeue)
void dequeue() {
    if (isEmpty()) {
        cout << ">> Tidak ada pelanggan yang menunggu untuk dilayani." << endl;
    } else {
        cout << "\n--- LAYANAN SELESAI ---" << endl;
        cout << "Pelanggan No Antrian: " << antrian[front].noAntrian << endl;
        cout << "Waktu layanan      : " << antrian[front].lamaLayanan << " detik." << endl;
        cout << "-----------------------" << endl;
        
        if (front >= rear) {
            front = -1;
            rear = -1;
        } else {
            front++; // Pindahkan pointer front ke pelanggan berikutnya
        }
    }
}

// 3. Tampilkan Pelanggan yang sedang menunggu
void tampilkanAntrian() {
    if (isEmpty()) {
        cout << "Antrian kosong. Tidak ada pelanggan yang menunggu." << endl;
    } else {
        cout << "\n=== DAFTAR PELANGGAN MENUNGGU ===" << endl;
        cout << "No. Antrian | Lama Layanan (Detik)" << endl;
        for (int i = front; i <= rear; i++) {
            cout << "     " << antrian[i].noAntrian << "      |        " << antrian[i].lamaLayanan << endl;
        }
        cout << "---------------------------------" << endl;
    }
}

// 4. Tampilkan jumlah pelanggan dalam antrian
void hitungAntrian() {
    if (isEmpty()) {
        cout << "Jumlah pelanggan dalam antrian: 0 orang." << endl;
    } else {
        int jumlah = rear - front + 1;
        cout << "Jumlah pelanggan dalam antrian: " << jumlah << " orang." << endl;
    }
} // <-- Pastikan kurung kurawal penutup untuk hitungAntrian() ada di sini

int main() {
    int pilihan;

    do {
        cout << "\n=== SIMULASI ANTRIAN KASIR (C++) ===" << endl;
        cout << "1. Tambah pelanggan (Enqueue)" << endl;
        cout << "2. Layani pelanggan (Dequeue)" << endl;
        cout << "3. Tampilkan pelanggan yang sedang menunggu" << endl;
        cout << "4. Tampilkan jumlah pelanggan dalam antrian" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            tampilkanAntrian();
            break;
        case 4:
            hitungAntrian();
            break;
        case 5:
            cout << "Simulasi selesai. Terima kasih!" << endl;
            break;
        default:
            cout << "Pilihan tidak valid." << endl;
        }
    } while (pilihan != 5);

    return 0;
} // <-- Pastikan kurung kurawal penutup untuk main() ada di sini