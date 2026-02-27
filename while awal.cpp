#include <iostream>
using namespace std;
int main() {
    string kata;
	int baris,i;
	cout << "masukan kata: "; cin >> kata;
	cout << "masukan jumlah baris: "; cin >> baris;
	i=1;
	while (i<=baris)
	{
	    cout<<i<<"."<<kata<<endl;
	    i++;	
	}
	return 0;
}
