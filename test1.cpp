#include <iostream>
#include <conio.h>
using namespace std;

int main() {
    int menu, submenu;

    cout << "=== MENU UTAMA ===\n";
    cout << "1. Gaji Karyawan\n";
    cout << "2. Absensi\n";
    cout << "3. Keluar\n";
    cout << "Pilih menu: ";
    cin >> menu;

    switch (menu) {
        case 1:
            cout << "\n=== MENU GAJI ===\n";
            cout << "1. CEO\n";
            cout << "2. Supervisor\n";
            cout << "3. Web Developer\n";
            cout << "Pilih jabatan: ";
            cin >> submenu;

            // 🔹 switch di dalam switch
            switch (submenu) {
                case 1:
                    cout << "Gaji CEO = Rp20.000.000\n";
                    break;
                case 2:
                    cout << "Gaji Supervisor = Rp15.000.000\n";
                    break;
                case 3:
                    cout << "Gaji Web Developer = Rp8.500.000\n";
                    break;
                default:
                    cout << "Jabatan tidak valid!\n";
                    break;
            }
            break;

        case 2:
            cout << "Anda memilih menu absensi.\n";
            break;

        case 3:
            cout << "Keluar dari program.\n";
            break;

        default:
            cout << "Pilihan tidak valid!\n";
            break;
    }

    getch();
    return 0;
}
