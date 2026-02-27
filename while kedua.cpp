#include <iostream>
using namespace std;

int main() {
	
	float x,y,xt,z,c;
	int glp,i1;
	char ulang;
	do
	{
	cout << "prog mantap!!!" << endl;
	cout << "--------------" << endl;
	cout << "masukan jumlahput: ";cin>>y;
	cout << "1.ganjil / 2.genap: ";cin>> glp;
	x=1;
	while(x <=y) {
		cout << "i-" << x<< ": "; cin >> i1;
		if ((glp == 1) && (i1 %2==1)){
			z=i1 +z;
			c++;
		}
		if ((glp==2) && (i1 %2==0)){
			z=i1+z;
			c++;
		}
		x++;
	}
	xt = z/c;
	cout << "rata rata adalah: " << xt <<endl;
	
	cout << "apakah ingin menggunakan program ini lagi (y/t)"; cin >> ulang;
	cout << endl;

} 
 while (ulang!= 't');
 
  cout << "Terimakasih...";
  cout << endl;
  return 0;
}
