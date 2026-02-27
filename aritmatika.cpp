#include <iostream>
 
using namespace std;
 
int main()
{
 cout << "##  Program C++ Deret Angka  ##" << endl;
 cout << "===============================" << endl;
 cout << endl;
 
 int jumlah_deret,suku,interval,hasil,x,y;
 
 cout << "Jumlah deret yang diinginkan: ";
 cin >> jumlah_deret;
 cout << "masukan interval: ";
 cin >> interval;
 cout << "masukan suku: ";
 cin >> suku;
 
 cout << endl;
 for (x=suku;y<jumlah_deret;y++) {
    	hasil = (interval*y) +x;
    	cout << hasil<< " ";
 }
 
 cout << endl;
 return 0;
}
