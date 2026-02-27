#include <iostream>

using namespace std;

int main (){
	
	int a;
	int b;
	int c;
	int mapel;
	int ratarata;
	
		cout << "PROGRAM MENGHITUNG RATA RATA " << endl;
	cout << endl;
	
	cout << "PILIHAN MAPEL" << endl;
	cout << "1.BAHASA INDONESIA = 75 " << endl;
    cout << "2.BAHASA INGGRIS = 80 " << endl;
	cout << "3.BAHASA SUNDA = 65 " << endl;
	cout << endl;
	
	cout << "Pilih Mapel (angka) : ";
	cin >> mapel;
	cout << "masukan nilai ke 1 : ";
	cin >> a;
	cout << "masukan nilai ke 2 : ";
	cin >> b;
	cout << "masukan nilai ke 3 : ";
	cin >> c;
	
	
	switch (mapel){
		case 1:
         ratarata = (a+b+c)/3;
         cout << " Maka jumlah rata rata = "<< ratarata << endl;
         
         if (ratarata<75){
    	cout << "TIDAK LULUS" <<endl;
	}
	else if (ratarata >=75 && ratarata <=100 ) {
    	cout << "LULUS " << endl;
    }
		else if (ratarata >100) {
			cout << "ERROR" << endl;
		}
         break;
         
         case 2:
         	ratarata = (a+b+c)/3;
         	cout << "Maka jumlah rata rata = "<< ratarata << endl;
         	
         	if (ratarata<80){
    	cout << "TIDAK LULUS" <<endl;
	}
	else if (ratarata >=80 && ratarata <=100 ) {
    	cout << "LULUS " << endl;
    }
		else if (ratarata >100) {
			cout << "ERROR" <<endl;
		}
         	break;
         	
         	case 3:
         		ratarata = (a+b+c)/3;
         		cout << "Maka jumlah rata rata = "<< ratarata << endl;
         		
         		if (ratarata<65){
    	cout << "TIDAK LULUS" <<endl;
	}
	else if (ratarata >=65 && ratarata <=100 ) {
    	cout << "LULUS " << endl;
    }
		else if (ratarata >100) {
			cout << "ERROR" <<endl;
		}
         		break;
    
       }
    	return 0;
    	system ("pause");
	}

