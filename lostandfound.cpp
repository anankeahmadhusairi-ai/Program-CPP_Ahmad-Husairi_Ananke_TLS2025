#include <iostream>
#include <string>
using namespace std;

// Fungsi untuk membalik array integer
void reverseArray(int arr[], int n) {
    int start = 0, end = n - 1;
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

int main() {
    string kata;
    cout << "Masukkan kata asli: ";
    cin >> kata;

    int n = kata.length();
    int kode[1000];

    // Enkripsi: simpan ASCII
    for (int i = 0; i < n; i++) {
        kode[i] = (int)kata[i];
    }

    // Balik array ASCII
    reverseArray(kode, n);

    cout << "\nHasil sandi (ASCII terbalik): ";
    for (int i = 0; i < n; i++) {
        cout << kode[i] << " ";
    }
    cout << endl;

    // Dekripsi: balik lagi ke string
    reverseArray(kode, n);

    string hasil = "";
    for (int i = 0; i < n; i++) {
        hasil += (char)kode[i];
    }

    cout << "Dekripsi kembali ke kata asli: " << hasil << endl;

    return 0;
}