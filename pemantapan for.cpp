#include <iostream>
using namespace std;

int main() {
	
	float x,y,xt,z,c;
	int glp,i1;
	
	cout << "prog mantap!!!" << endl;
	cout << "--------------" << endl;
	cout << "masukan jumlahput: ";cin>>y;
	cout << "1.ganjil / 2.genap: ";cin>> glp;
	
	for( x=1;x <=y;x++) {
		cout << "i-" << x<< ": "; cin >> i1;
		if ((glp == 1) && (i1 %2==1)){
			z=i1 +z;
			c++;
		}
		if ((glp==2) && (i1 %2==0)){
			z=i1+z;
			c++;
		}
	}
	xt = z/c;
	cout << "rata rata adalah: " << xt <<endl;
	

	return 0;
}
