#include <iostream>
using namespace std;

int main() {
	float opsi, c, f,pil;
	
	cout << "program bisa 2" << endl;
	cout << "konverensi suhu if" << endl;
	cout << "===================" << endl;
	pil = 1;
	while (pil==1){
	
	cout << "pilih opsi :" << endl;
	cout << "1.C ke F" << endl;
	cout << "2.F ke C" << endl;
	cout << " opsi :";
	cin >> opsi;
	
	if (opsi == 1) {
		cout << "masukan suhu dalam celcius :";
		cin >> c;
		
		f = (9.0 / 5.0) * c + 32;
		
		cout << "F nya adalah :" << f << endl;
	}
	else {
		cout << "masukan suhu dalam fahrenheit :";
		cin >> f;
		
		c = 5.0 / 9.0 * (f -32);
		
		cout << "celcius nyaa adalah :" << c << endl;
	}
	cout << "lanjut (1) // tidak (2):  "; cin >> pil;
	
}
return 0;
}
