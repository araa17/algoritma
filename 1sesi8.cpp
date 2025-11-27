#include <iostream>
using namespace std;

class Stack {
private:
    int top;
    int maxSize;
    int *arr;

public:
    Stack(int size) {
        maxSize = size;
        arr = new int[maxSize];
        top = -1;
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == maxSize - 1;
    }

    void push(int value) {
        if (isFull()) {
            cout << "Stack penuh! Tidak bisa menambah data.\n";
        } else {
            arr[++top] = value;
            cout << "Data " << value << " berhasil ditambahkan.\n";
        }
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack kosong! Tidak ada data untuk dihapus.\n";
        } else {
            cout << "Data " << arr[top--] << " berhasil dihapus.\n";
        }
    }

    void peek() {
        if (isEmpty()) {
            cout << "Stack kosong!\n";
        } else {
            cout << "Elemen teratas: " << arr[top] << endl;
        }
    }

    int size() {
        return top + 1;
    }
};

int main() {
    int kapasitas;
    cout << "Masukkan kapasitas maksimal stack: ";
    cin >> kapasitas;

    Stack st(kapasitas);

    int pilihan, nilai;

    do {
        cout << "\n=== MENU STACK ===\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. IsEmpty\n";
        cout << "5. Size\n";
        cout << "6. Exit\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan nilai: ";
                cin >> nilai;
                st.push(nilai);
                break;

            case 2:
                st.pop();
                break;

            case 3:
                st.peek();
                break;

            case 4:
                cout << (st.isEmpty() ? "Stack kosong.\n" : "Stack tidak kosong.\n");
                break;

            case 5:
                cout << "Jumlah elemen dalam stack: " << st.size() << endl;
                break;

            case 6:
                cout << "Keluar dari program...\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 6);

    return 0;
}
