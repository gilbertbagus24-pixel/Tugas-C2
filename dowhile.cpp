#include <iostream>
using namespace std;

int main () {
	int pilih;
	char ulang;
	
	do{
		cout << "Menu pesan makanan" << endl;
		cout << "1. Soto Ayam" << endl;
		cout << "2. Mie Ayam" << endl;
		cout << "3. Ayam Geprek" << endl;
		cout << "Pilih : "; 
		cin >> pilih;
		
		switch(pilih) {
			case 1:
			cout << "Kamu memesan soto ayam" << endl;
			break;
			
			case 2:
			cout << "Kamu memesan mie ayam" << endl;
			break;
			
			case 3:
			cout << "Kamu memesan ayam geprek" << endl;
			break;
			
			}
			cout << "Apakah anda ingin memesan menu lain (y/n)? ";
		cin >> ulang;
		} while (ulang != 'n');
	
	}
