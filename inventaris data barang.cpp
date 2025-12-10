#include <iostream>
#include <string>
using namespace std;

struct Barang {
    int idBarang;
    string namaBarang;
    int jumlahBarang;
};

int main() {
    Barang data[50];     // array dengan kapasitas 50 barang
    int count = 0;       // jumlah data yang sudah terisi
    int menu;

    while (true) {
        system("cls");
        cout << "===== MENU INVENTARIS =====\n";
        cout << "1. Input Data\n";
        cout << "2. View Data\n";
        cout << "3. Exit\n";
        cout << "Pilihan: ";
        cin >> menu;
        cin.ignore();   // membersihkan buffer

        if (menu == 1) {
            if (count >= 50) {
                cout << "Data penuh!\n";
                system("pause");
                continue;
            }

            cout << "\nInput Data Barang Ke-" << count + 1 << endl;

            cout << "ID Barang        : ";
            cin >> data[count].idBarang;
            cin.ignore();

            cout << "Nama Barang      : ";
            getline(cin, data[count].namaBarang);

            cout << "Jumlah Barang    : ";
            cin >> data[count].jumlahBarang;

            count++;
            cout << "Data berhasil ditambahkan.\n";
            system("pause");
        }

        else if (menu == 2) {
            cout << "\n===== DATA BARANG =====\n";
            if (count == 0) {
                cout << "Belum ada data.\n";
            } 
            else {
                for (int i = 0; i < count; i++) {
                    cout << i + 1 << ". "
                         << "ID: " << data[i].idBarang
                         << " | Nama: " << data[i].namaBarang
                         << " | Jumlah: " << data[i].jumlahBarang << endl;
                }
            }
            system("pause");
        }

        else if (menu == 3) {
            break;
        }

        else {
            cout << "Menu tidak valid!\n";
            system("pause");
        }
    }

    return 0;
}
