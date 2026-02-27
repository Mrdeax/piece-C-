#include <iostream>
using namespace std;
int main (){
	int awal,akhir,bilangan,pengurangan,x,y,hasil;
	float opsi;
	opsi = 1;
	while (opsi==1){

	cout << "awal: "; cin >> awal;
	cout << "akhir: "; cin >> akhir;
	cout << "masukan bilangan p/l: "; cin >> bilangan;
	cout << "pengurangan: "; cin >> pengurangan;
	
	cout <<endl;
	for (x=awal;y<akhir;y--){
		hasil = (pengurangan-y) +x;
		cout << hasil<< " "<<endl;
	}
	cout << "lanjut (1) tidak (2)";cin >> opsi;
}
}
