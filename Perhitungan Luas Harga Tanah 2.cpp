#include <iostream>
using namespace std;

int main (){
	
	float panjang,lebar,luas,hektar,harga,sertifikat,seluruh;
	
	cout << "============================" << endl;
	cout << "Perhitungan Luas Harga Tanah" << endl;
	cout << "  M . Theirry Henry " << endl;
	cout << "============================" << endl;
	cout << "Berapa Jumlah Sertifikat Tanah	: ";
	
	cin >> sertifikat;
	cout << "Lebar Tanah	: ";
	cin >> lebar;
	cout << "Panjang Tanah	: ";
	cin >> panjang;
	
	luas = panjang * lebar;
	cout << "Luas Tanah	: " << luas << endl;
	
	hektar = luas/10000;
	cout << "Hektar	: " << hektar << endl;
	
	if (luas > 10000){
		luas>10000;
		harga = hektar * 200;
	} else{
		luas <=10000;
		harga = hektar * 1000;
	}
	seluruh = sertifikat * harga;
	cout << "Seluruh Harga Tanah	: " << seluruh << endl;
	
	system("pause");
	return 0;
}

	
	
	
	
	
