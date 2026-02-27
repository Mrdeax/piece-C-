#include <iostream>
using namespace std;
int main(){

	int i, x, tinggi, spasi;
	
	cout << "Tinggi piramida: "; 
	cin >> tinggi;
	
	for (i=1; i<=tinggi; i++){
		for (spasi=i; spasi <= tinggi; spasi++){
			cout << " ";
			}
		for (x=1; x<=i; x++){
			cout << x << " ";
			}
	cout << endl;
	}
}
