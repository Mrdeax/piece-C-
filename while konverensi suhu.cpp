#include <iostream>
using namespace std;

int main() {
	int opsi,celcius,fehr,kelvin,ream;
	char pil;
	
	cout << "pil 1. celcius ke fehr" <<endl;
	cout << "pil 2. celcius ke kelvin" <<endl;
	cout << "pil 3. celcius ke ream" <<endl;
	
	cout << "masukan pilihan: ";
	cin >> opsi;
	cout << "masukan celcius: ";
	cin >> celcius;
	pil=1;
	while (pil==1){
	switch (opsi) {
		case 1:
			fehr = (9.0/5.0 * celcius) + 32;
			cout << "fehr nya adalah :" <<fehr <<endl;
			break;
		case 2:
			kelvin = celcius + 273.15;
			cout << "kelvin nya adalah: " <<kelvin <<endl;
			break;
		case 3:
			ream = celcius * (4.0/5.0);
			cout << "ream nya adalah: " <<ream <<endl;
			break;
			default:
			cout << "tidak ada pilihan itu" <<endl;
			
	}
	do{
	
		cout << "mengulang (1) // tidak (2): "; cin>>pil;
		if (pil == 1) {
			cout << "mengulang"<<endl;
		}else if (pil == 2){
			cout << "berakhir"<<endl;
		}else {
			cout << "pilihan tidak valid,masukan angka yang benar"<< endl;
		}
	}while (pil != 1 && pil != 2);
}
	}

