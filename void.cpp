#include <iostream>
#include <string>
#include <vector>
using namespace std;

void inputData(vector<vector<string> >& array) {
    for (size_t x = 0; x < array.size(); ++x) {
        cout << "=========================" << endl;
        cout << "Masukan Profile Anda " << x + 1 << " Masukan Nama Anda: ";
        cin >> array[x][0];
        cout << "Masukan Profile Anda " << x + 1 << " Masukan Alamat Anda: ";
        cin >> array[x][1];
        cout << "Masukan Profile Anda " << x + 1 << " Masukan Tempat Lahir Anda: ";
        cin >> array[x][2];
        cout << "Masukan Profile Anda " << x + 1 << " Masukan Tanggal Lahir: ";
        cin >> array[x][3];
    }
}

void printAllData(const vector<vector<string> >& array) {
    cout << "Anda Memilih Semua Untuk Dikeluarkan" << endl;
    for (size_t x = 0; x < array.size(); ++x) {
        cout << "===============" << endl;
        cout << "Profile     : " << x + 1 << endl;
        cout << "Nama        : " << array[x][0] << endl;
        cout << "Alamat      : " << array[x][1] << endl;
        cout << "Tempat Lahir: " << array[x][2] << endl;
        cout << "Tanggal Lahir: " << array[x][3] << endl;
        cout << endl;
    }
}

void printSelectedData(const vector<vector<string> >& array, int keluars) {
    cout << "Anda Memilih Mengeluarkan salah satu Data" << endl;
    cout << "Masukan data yang ingin dikeluarkan: ";
    if (keluars > 0 && keluars <= static_cast<int>(array.size())) {
        cout << "============" << endl;
        cout << "Profile     : " << keluars << endl;
        cout << "Nama        : " << array[keluars - 1][0] << endl;
        cout << "Alamat      : " << array[keluars - 1][1] << endl;
        cout << "Tempat Lahir: " << array[keluars - 1][2] << endl;
        cout << "Tanggal Lahir: " << array[keluars - 1][3] << endl;
    } else {
        cout << "Input Anda Salah" << endl;
    }
}

int main() {
    int pil, profile_baris, keluars, w = 1;
    while (w == 1) {
        cout << "Masukan Jumlah Biodata Yang Akan Dimasukan: ";
        cin >> profile_baris;
        vector<vector<string> > array(profile_baris, vector<string>(4));

        inputData(array);

        cout << "Pililah Untuk Mengeluarkan Data" << endl;
        cout << "1. Pilih Semua Profile" << endl;
        cout << "2. Pilih salah satu untuk dikeluarkan" << endl;
        cin >> pil;

        if (pil == 1) {
            printAllData(array);
        } else if (pil == 2) {
            cout << "Anda Memilih Mengeluarkan salah satu Data" << endl;
            cout << "Masukan data yang ingin dikeluarkan: ";
            cin >> keluars;
            printSelectedData(array, keluars);
        } else {
            cout << "Input Anda Salah" << endl;
        }

        cout << "Ulang Program dengan ketik 1 dan 2 untuk keluar: ";
        cin >> w;
    }

    return 0;
}

