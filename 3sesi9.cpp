#include <iostream>
#define MAX 5 // Ukuran kecil agar efek circular terlihat

using namespace std;

int queue[MAX];
int front = -1;
int rear = -1;

bool isFull() {
    // Penuh jika posisi berikutnya dari rear adalah front
    return (rear + 1) % MAX == front;
}

bool isEmpty() {
    return front == -1;
}

void enqueue(int data) {
    if (isFull()) {
        cout << "Antrian Penuh (Circular)!" << endl;
    } else {
        if (isEmpty()) {
            front = 0;
            rear = 0;
        } else {
            // Rumus Circular: kembali ke 0 jika mencapai MAX
            rear = (rear + 1) % MAX; 
        }
        queue[rear] = data;
        cout << "Enqueue " << data << " di indeks " << rear << endl;
    }
}

void dequeue() {
    if (isEmpty()) {
        cout << "Antrian Kosong!" << endl;
    } else {
        cout << "Dequeue " << queue[front] << " dari indeks " << front << endl;
        if (front == rear) { // Hanya sisa 1 elemen
            front = -1;
            rear = -1;
        } else {
            // Rumus Circular untuk front
            front = (front + 1) % MAX;
        }
    }
}

void display() {
    if (isEmpty()) {
        cout << "Antrian kosong." << endl;
        return;
    }

    cout << "Isi Queue: ";
    int i = front;
    while (true) {
        cout << queue[i] << " ";
        if (i == rear) break;
        i = (i + 1) % MAX; // Bergerak secara circular
    }
    cout << endl;
    cout << "Posisi Front: " << front << ", Rear: " << rear << endl;
}

int main() {
    cout << "--- SOAL 3: CIRCULAR QUEUE (MAX 5) ---" << endl;
    
    // 1. Mengisi queue hingga penuh (5 elemen)
    cout << "\n1. Mengisi Penuh:" << endl;
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();

    // 2. Menghapus 3 elemen
    cout << "\n2. Menghapus 3 Elemen:" << endl;
    dequeue();
    dequeue();
    dequeue();
    display();

    // 3. Mengisi 2 elemen baru (Disini circular bekerja)
    // Rear akan kembali ke index 0 dan 1
    cout << "\n3. Mengisi 2 Elemen Baru (Wrap Around):" << endl;
    enqueue(60);
    enqueue(70);

    // 4 & 5. Tampilkan posisi dan isi
    cout << "\n4 & 5. Status Akhir:" << endl;
    display();

    return 0;
}