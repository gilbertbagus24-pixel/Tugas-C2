#include <iostream>
#include <conio.h>
#include <iomanip>
using namespace std;

int main() {
    const int jumlser = 5;
    const int balog = 5;
    
    char nim[jumlser][10] = {"12325001", "12325002", "12325003", "12325004", "12325005"};
    char pass[balog][10] = {"aaa", "bbb", "ccc", "ddd", "eee"};

    char inputnim[10], inputpass[10];
    int statlog = 0; 
    int kesempatan = 0;  

    cout <<"=== SPADU ===\n";

    while (kesempatan < balog && statlog == 0) {
        cout << "\nMasukkan NIM: ";
        cin >> inputnim;
        cout << "Masukkan Password: ";
        cin >> inputpass;
        
        for (int i = 0; i < jumlser; i++) {
            int cocoknim = 1;
            int cocokpass = 1;
            
            for (int k = 0; ; k++) {
                if (nim[i][k] == '\0' && inputnim[k] == '\0') break;
                if (nim[i][k] != inputnim[k]) { cocoknim = 0; break; }
            }
            for (int k = 0; ; k++) {
                if (pass[i][k] == '\0' && inputpass[k] == '\0') break;
                if (pass[i][k] != inputpass[k]) { cocokpass = 0; break; }
            }
            if (cocoknim == 1 && cocokpass == 1) {
                statlog = 1;  
                cout << "\nLogin berhasil! Selamat datang, user ke-" << (i + 1) << ".\n";
                break;
            }
        }

        if (statlog == 0) {
            kesempatan++;
            cout << "Login gagal! Kesempatan tersisa: " << (balog - kesempatan) << endl;
        }
    }

    if (statlog == 0) {
        cout << "\nAnda gagal login sebanyak " << balog << " kali.\n";
        cout << "Akses sistem ditolak.\n";
    getch(); 
    return 0;
}
    int pilihan;
    do {
        cout << "\n=== WELCOME TO SPADU ===\n";
        cout << "1. Input Nilai\n";
        cout << "2. Lihat Nilai\n";
        cout << "3. Grade Nilai\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu (1-4): ";
        cin >> pilihan;
        
        switch (pilihan){
			case 1:
			int matkul;
			cout << "\nPilih Mata Kuliah\n";
			cout << "1. Matematika Diskrit\n";
			cout << "2. Algoritma\n";
			cout << "3. Kalkulus\n";
			cout << "4. Basis Data\n";
            cout << "Pilih menu (1-4): ";
			cin >> matkul;
			
			switch (matkul){
				int abs;
				case 1: 
				cout << "Masukan total kehadiran: ";
				cin >> abs; 
				
				if (abs > 16){
					cout << "\n Error bos: cuma ada 16 pertemuan!\n";
					}
				else if (abs < 12){
					cout << "\n Kamu tidak memenuhi syarat untuk mengikuti UAS!\n";
					}
				else {
					cout << "\nAbsensi Valid (" << abs << " kali hadir)\n";
					cout << "Kamu bisa ikut UAS.\n";
					cout << "NILAI KAMU : 89\n"; 
					
					}	
				case 2: 
				cout << "Masukan total kehadiran: ";
				cin >> abs; 
				
				if (abs > 16){
					cout << "\n Error bos: cuma ada 16 pertemuan!\n";
					}
				else if (abs < 12){
					cout << "\n Kamu tidak memenuhi syarat untuk mengikuti UAS!\n";
					}
				else {
					cout << "\nAbsensi Valid (" << abs << " kali hadir)\n";
					cout << "Kamu bisa ikut UAS.\n";
					cout << "NILAI KAMU : 90\n"; 
					
					}
				case 3: 
				cout << "Masukan total kehadiran: ";
				cin >> abs; 
				
				if (abs > 16){
					cout << "\n Error bos: cuma ada 16 pertemuan!\n";
					}
				else if (abs < 12){
					cout << "\n Kamu tidak memenuhi syarat untuk mengikuti UAS!\n";
					}
				else {
					cout << "\nAbsensi Valid (" << abs << " kali hadir)\n";
					cout << "Kamu bisa ikut UAS.\n";
					cout << "NILAI KAMU : 91\n"; 
					
					}
				case 4: 
				cout << "Masukan total kehadiran: ";
				cin >> abs; 
				
				if (abs > 16){
					cout << "\n Error bos: cuma ada 16 pertemuan!\n";
					}
				else if (abs < 12){
					cout << "\n Kamu tidak memenuhi syarat untuk mengikuti UAS!\n";
					}
				else {
					cout << "\nAbsensi Valid (" << abs << " kali hadir)\n";
					cout << "Kamu bisa ikut UAS.\n";
					cout << "NILAI KAMU : 93\n"; 
					
					}
				}
			case 2:
			cout << "\n Daftar Nilai :\n ";
			cout << "====================================================\n ";
			cout << left << setw(9) << "MATDIS" 
			<< "| " << setw(9) << "ALGO" 
			<< " | " << setw(9)  << "Kalk" 
			<< " | " << setw(9)  << "Basdat" << endl;
			cout << "3. Kalkulus\n";
			cout << "4. Basis Data\n";
            cout << "Pilih menu (1-4): ";
			cin >> matkul;

			
			
			
		}
	}while (pilihan!=4);
       

}

