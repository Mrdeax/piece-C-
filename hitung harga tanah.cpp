#include <iostream>
using namespace std;

int main() {
	int p, l, luas;
	
	cout << "program hitung harga tanah" << endl;
	cout << "==========================" << endl;
	
	cout << "masukan panjang tanah :";
	cin >> p;
	cout << "masukan lebar tanah :";
	cin >> l;
	
	luas = p*l;
	cout << "luas tanah :" << luas << endl;
	
	if ( luas >= 1.000) {
	
	int harga, harga_tanah;
	
	cout << "masukan luas :";
	cin >> luas;
	cout << "masukan harga :";
	cin >> harga;
	
	harga_tanah = luas*harga;
	cout << "harga tanah :" << harga_tanah << endl;
	}
	else ( luas < 1.000) ;{
	
	int harga, harga_total_tanah;
	
	cout << "masukan harga :";
	cin >> harga;
	
	harga_total_tanah = luas*harga;
	cout << "harga total tanah :" << harga_total_tanah << endl;
	}
	
	return 0;
	system ("pause");
}
