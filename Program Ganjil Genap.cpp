#include <iostream>
 
using namespace std;
 
int main()
{
 cout << " Program Deret Angka Ganjil & Genap " << endl;
 cout << "====================================" << endl;
 cout << endl;
 
 int awal, akhir, i;
 
 cout << "Input angka awal: ";
 cin >> awal;
 cout << "Input angka akhir: ";
 cin >> akhir;
 
 cout << "Ganjil          Genap"<<endl;
 for (i=awal; i<=akhir; i++) {
   if (i % 2 ==0) {
     cout << "  " <<i << "                "<<endl;
   }else{
   	cout << "  " << "                " <<i <<endl;
   }
 }
 return 0;
}
