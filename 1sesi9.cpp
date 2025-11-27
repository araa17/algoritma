#include <iostream>
using namespace std;

const int MAX = 10;
int q[MAX];
int front = -1, rear = -1;

void init() {
    front = rear = -1;
}

bool isEmpty() {
    return (front == -1);
}

bool isFull() {
    return (rear == MAX - 1);
}

void enqueue(int data) {
    if (isFull()) {
        cout << "Queue penuh!\n";
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear++;
    }
    q[rear] = data;
    cout << "Data " << data << " ditambahkan.\n";
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue kosong!\n";
        return;
    }
    cout << "Data " << q[front] << " dihapus.\n";

    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
}

void display() {
    if (isEmpty()) {
        cout << "Queue kosong!\n";
        return;
    }
    cout << "Isi queue : ";
    for (int i = front; i <= rear; i++) {
        cout << q[i] << " ";
    }
    cout << endl;
}

int main() {
    init();
    int pilihan, nilai;

    do {
        cout << "\nMENU\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\nPilih: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan nilai: ";
                cin >> nilai;
                enqueue(nilai);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
        }
    } while (pilihan != 4);

    return 0;
}
