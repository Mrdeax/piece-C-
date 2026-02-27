#include <iostream>
using namespace std;

int main() {
	
    int a, b, i, o, t;
	
	
	cout << ">>>>>>>>>>>>>>>>>>^" << endl;
	cout << "Program level - up " << endl;
	cout << "<<<<<<<<<<<<<<<<<<^" << endl;
	cout<<endl;
	cout << "Masukkan nilai awal :";
	cin >> a;
	cout << "Masukkan jumlah baris :";
	cin >> b;
	
	for ( i = 0; i < b; i++) {
        for ( o = 0; o < b - i - 1; o++) {
            cout << "     ";
        }
        
    for ( t = 0; t <= i * 2; t++) {
            if (a<=9){
			cout<<"    "<<a;
            a +=2;
            }else if (a>=10&&a<=99){
			cout<<"   "<<a;
            a +=2;
            }else if (a>=100 && a<=999){
			cout<<"  "<<a;
			a +=2;
			}else{
			cout << " "<<a;
            a +=2;
        }
        }

        cout << endl;
}


}
