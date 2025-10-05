#include <iostream>
using namespace std;

int main() {
    string lampu[] = {"Merah", "Kuning", "Hijau"};
    int n;
    cout << "Masukkan jumlah siklus: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Detik " << i+1 << ": " << lampu[i % 3] << endl;
    }

    return 0;
}
