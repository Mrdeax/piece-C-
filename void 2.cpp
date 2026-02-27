#include <iostream>
#include <string>
using namespace std;

const int MAX_BIODATA = 100; // Maksimum jumlah biodata yang dapat dimasukkan

void inputData(string biodata[][4], int jumlah) {
    for (int x = 0; x < jumlah; ++x) {
        cout << "=========================" << endl;
        cout << "Masukan Profile Anda " << x + 1 << " Masukan Nama Anda: ";
        cin >> biodata[x][0];
        cout << "Masukan Profile Anda " << x + 1 << " Masukan Alamat Anda: ";
        cin >> biodata[x][1];
        cout << "Masukan Profile Anda " << x + 1 << " Masukan Tempat Lahir Anda: ";
        cin >> biodata[x][2];
        cout << "Masukan Profile Anda " << x + 1 << " Masukan Tanggal Lahir: ";
        cin >> biodata[x][3];
    }
}

void printAllData(string biodata[][4], int jumlah) {
    cout << "Anda Memilih Semua Untuk Dikeluarkan" << endl;
    for (int x = 0; x < jumlah; ++x) {
        cout << "===============" << endl;
        cout << "Profile     : " << x + 1 << endl;
        cout << "Nama        : " << biodata[x][0] << endl;
        cout << "Alamat      : " << biodata[x][1] << endl;
        cout << "Tempat Lahir: " << biodata[x][2] << endl;
        cout << "Tanggal Lahir: " << biodata[x][3] << endl;
        cout << endl;
    }
}

void printSelectedData(string biodata[][4], int keluar, int jumlah) {
    cout << "Anda Memilih Mengeluarkan salah satu Data" << endl;
    if (keluar > 0 && keluar <= jumlah) {
        cout << "============" << endl;
        cout << "Profile     : " << keluar << endl;
        cout << "Nama        : " << biodata[keluar - 1][0] << endl;
        cout << "Alamat      : " << biodata[keluar - 1][1] << endl;
        cout << "Tempat Lahir: " << biodata[keluar - 1][2] << endl;
        cout << "Tanggal Lahir: " << biodata[keluar - 1][3] << endl;
    } else {
        cout << "Input Anda Salah" << endl;
    }
}

int main() {
    int pil, profile_baris, keluar, w = 1;
    while (w == 1) {
        cout << "Masukan Jumlah Biodata Yang Akan Dimasukan: ";
        cin >> profile_baris;
        if (profile_baris <= 0 || profile_baris > MAX_BIODATA) {
            cout << "Jumlah biodata tidak valid. Silakan masukkan jumlah biodata antara 1 dan " << MAX_BIODATA << endl;
            continue;
        }
        string biodata[MAX_BIODATA][4]; // Array untuk menyimpan biodata

        inputData(biodata, profile_baris);

        cout << "Pililah Untuk Mengeluarkan Data" << endl;
        cout << "1. Pilih Semua Profile" << endl;
        cout << "2. Pilih salah satu untuk dikeluarkan" << endl;
        cin >> pil;

        if (pil == 1) {
            printAllData(biodata, profile_baris);
        } else if (pil == 2) {
            cout << "Anda Memilih Mengeluarkan salah satu Data" << endl;
            cout << "Masukan nomor profile yang ingin dikeluarkan: ";
            cin >> keluar;
            printSelectedData(biodata, keluar, profile_baris);
        } else {
            cout << "Input Anda Salah" << endl;
        }

        cout << "Ulang Program dengan mengetik 1 dan 2 untuk keluar: ";
        cin >> w;
    }

    return 0;
}

