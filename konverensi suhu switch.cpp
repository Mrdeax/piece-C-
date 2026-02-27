#include <iostream>
using namespace std;

int main() {
	int pil,celcius,fehr,kelvin,ream;
	
	cout << "pil 1. celcius ke fehr" <<endl;
	cout << "pil 2. celcius ke kelvin" <<endl;
	cout << "pil 3. celcius ke ream" <<endl;
	
	cout << "masukan pilihan: ";
	cin >> pil;
	cout << "masukan celcius: ";
	cin >> celcius;
	
	switch (pil) {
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
	return 0;
}
