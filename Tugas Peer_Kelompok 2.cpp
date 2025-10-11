#include <iostream>
using namespace std;

int main() {
    int jumlah;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    string nama[jumlah];
    int nilai[jumlah];

    // Input data mahasiswa
    for (int i = 0; i < jumlah; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Nama: ";
        cin >> nama[i];
        cout << "Nilai: ";
        cin >> nilai[i];
    }

    // Tampilkan data mahasiswa
    cout << "\nDaftar Nilai Mahasiswa\n";
    for (int i = 0; i < jumlah; i++) {
        char huruf;

        // Konversi nilai ke huruf
        if (nilai [i] < 0 || nilai[i] > 100){
            cout << "input tidak valid."<<endl;
        }else{
        if (nilai[i] >= 85)
            huruf = 'A';
        else if (nilai[i] >= 75)
            huruf = 'B';
        else if (nilai[i] >= 65)
            huruf = 'C';
        else if (nilai[i] >= 50)
            huruf = 'D';
        else
            huruf = 'E';

        cout << "Nama  : " << nama[i] << endl;
        cout << "Nilai : " << nilai[i] << " (" << huruf << ")" << endl;
        cout << "-----------------------------\n";
    }
}
    return 0;
}