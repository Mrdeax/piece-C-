#include <iostream>
using namespace std;

int main() {
	cout << "program ini sudah bisa" << endl;
	cout << "ini untuk menghitung volume tabung" << endl;
	cout << "===================================" << endl;
	
	float t, d, volume_tabung;
	
	cout << "masukan tinggi: ";
	cin >> t;
	cout << "masukan diameter: ";
	cin >> d;
	int jari= d/2 ;
	volume_tabung= 3.14 * jari * jari * t;
	
	cout << "volume tabung: " << volume_tabung << endl;
	
	system("pause");
	return 0;
}
