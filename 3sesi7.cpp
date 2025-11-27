#include <iostream>

#include <cstdlib>   // untuk rand() dan srand()
#include <ctime>     // untuk time()
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);
        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

int main() {
    const int n = 10;
    int arr[n];

    srand(time(0)); // seed agar hasil acak berbeda tiap kali dijalankan

    cout << "Bilangan acak sebelum diurutkan:\n";
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 100 + 1; 
        cout << arr[i] << " ";
    }

    quickSort(arr, 0, n - 1);

    cout << "\n\nBilangan setelah diurutkan (ascending):\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
