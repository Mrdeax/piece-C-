#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(0));
    int angkaTebakan = rand() % 100 + 1;
    int tebakan;
    int jumlahTebakan = 0;
    bool berhasil = false;

    std::cout << "Selamat datang di Permainan Tebak Angka!" << std::endl;

    while (!berhasil) {
        std::cout << "Masukkan tebakan Anda (1-100): ";
        std::cin >> tebakan;
        jumlahTebakan++;

        if (tebakan == angkaTebakan) {
            berhasil = true;
            std::cout << "Selamat! Anda berhasil menebak angka " << angkaTebakan << " dengan " << jumlahTebakan << " tebakan." << std::endl;
        } else if (tebakan < angkaTebakan) {
            std::cout << "Tebakan Anda terlalu rendah. Coba lagi!" << std::endl;
        } else {
            std::cout << "Tebakan Anda terlalu tinggi. Coba lagi!" << std::endl;
        }
    }

    return 0;
}
