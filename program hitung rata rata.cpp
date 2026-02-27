#include <iostream>

using namespace std;

int main (){
	
	float NILAI1;
	float NILAI2;
	float NILAI3;
	float ratarata;
	
		cout << "PROGRAM MENGHITUNG RATA RATA " << endl;
		cout << "MUHAMMAD THEIRRY HENRY" << endl;
	
	cout << " Masukkan Nilai 1 = " ;
	cin >> NILAI1;
	
	cout << " Masukkan Nilai 2 = ";
	cin >> NILAI2;
	
	cout << " Masukkan Nilai 3 = ";
	cin >> NILAI3;

    ratarata = (NILAI1+NILAI2+NILAI3)/3;
    cout << " Maka jumlah rata rata = "<< ratarata<< endl;
    
	
    if (ratarata >=0 && ratarata <=70){
    	cout << "D" <<endl;
	}
	else if (ratarata >=71 && ratarata <=80 ) {
    	cout << "C " << endl;
    }
    	else if (ratarata >=81 && ratarata <=90 ) {
    		cout << "B "<< endl;
		}
		else if (ratarata >= 91 && ratarata <=95 ) {
			cout << "A" << endl;
		}	
		else if (ratarata >95) {
			cout << "ERROR" << endl;
		}
	
	
    	return 0;
    	system ("pause");
	}

