#include <iostream>
using namespace std;

int main (){
	int diskon, jumbaj, jumpes;
	char pilih;
	
	do{ 
		
	cout << "A. PESAN" << endl;
	cout << "B. TOTAL PESAN" << endl;
	cout << "C. KELUAR" << endl;
	cout << "Masukan (A/B/C): ";
	cin >> pilih;
	
	switch (pilih) {
			
	
		case 'A' : 
		cout << "Masukan jumlah baju (5000/pcs): " << endl;
		cin >> jumbaj;
		
		if(jumbaj>0){
			jumpes += jumbaj;
			cout << "Anda telah memesan " << jumpes << "pcs\n";
			
			} else {
				cout << "invalid!\n";
				}
		break;	
	
	case 'B' :
	if (jumpes==0){
		cout << "belum ada pesanan benga\n";
	} else {
		int total=jumpes * 5000;
		cout << "total pesanan : " << total << "\n";
		
		if (total >= 25000){
			diskon = total * 0.8;
			cout << "diskon anda : " << diskon << "\n";
		} else {
			cout << "blom diskon cuk.\n";
		}	
			}
		break;
	 case 'C' :
	 cout << "terimakasih uda belanja " <<endl;
	 break;
	 default :
	 cout << "Yang bener aja " << endl; 
 }
	}while(pilih != 'C');		
	
}
