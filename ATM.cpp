#include <iostream>
#include <string>

using namespace std;

struct Account {
    string accountNumber;
    int balance;
    int account;
};

void displayMenu() {
    cout << "1. Check saldo" << endl;
    cout << "2. tarik tunai" << endl;
    cout << "3. deposit" << endl;
    cout << "4. Logout" << endl;
}

int main() {
    Account accounts[] = {
        {"12345", 500000.0},
        {"23456", 700000.0},
        {"34567", 900000.0}
    };

    int choice;
    bool loggedIn = false;
    int accountIndex;
    double amount;

    while (true) {
        if (!loggedIn) {
            cout << "masukan nomor account: ";
            string inputAccountNumber;
            cin >> inputAccountNumber;

            for (int i = 0; i < sizeof(accounts) / sizeof(Account); i++) {
                if (accounts[i].accountNumber == inputAccountNumber) {
                    loggedIn = true;
                    accountIndex = i;
                    break;
                }
            }

            if (!loggedIn) {
                cout << "salah memasukan nomor. mohon coba lagi." << endl;
            }
        } else {
            displayMenu();
            cout << "pilihan : ";
            cin >> choice;

            switch (choice) {
                case 1:
                    cout << "saldo anda: RP " << accounts[accountIndex].balance << endl;
                    break;
                case 2:
                    cout << "masukan saldo yang akan di tarik: RP ";
                    cin >> amount;
                    if (amount > accounts[accountIndex].balance) {
                        cout << "saldo tidak cukup." << endl;
                    } else {
                        accounts[accountIndex].balance -= amount;
                        cout << "tarik tunai berhasil. saldo anda sekarang: RP " << accounts[accountIndex].balance << endl;
                    }
                    break;
                case 3:
                    cout << "masukan jumlah deposit: RP ";
                    cin >> amount;
                    accounts[accountIndex].balance += amount;
                    cout << "Deposit berhasil. saldo anda sekarang: RP " << accounts[accountIndex].balance << endl;
                    break;
                case 4:
                    loggedIn = false;
                    break;
                default:
                    cout << "pilihan tidak tersedia. mohon coba lagi." << endl;
            }
        }
    }

    return 0;
}

