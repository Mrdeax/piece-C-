#include <iostream>
using namespace std;
int main (){
	int awal,akhir,pengurangan,bilangan,x;
	
	cout << "awal: "; cin >> awal;
	cout << "akhir: "; cin >> akhir;
	cout << "bilangan l/p: "; cin >> bilangan; 
	cout << "pengurangan: "; cin >> pengurangan;
	cout << endl;
	
	if (bilangan=='p' && pengurangan%2==0){
		for (x=awal; x>=akhir; x--){
			cout << x << " ";
			x=x-pengurangan+1;
		}
	}else if (bilangan=='l' && pengurangan%2!=0){
		for (x=awal; x>=akhir; x--){
			cout << x << " ";
			x=x-pengurangan+1;
		}
	}else if (bilangan== 'l' && pengurangan%2==0){
		cout << "apanan ganjil, " << pengurangan << "mah lain ganjil";
	}else if (bilangan== 'p' && pengurangan%2!=0){
		cout << "apanan genap, " << pengurangan << "mah lain genap";
	}

return 0;
}
