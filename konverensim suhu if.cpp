#include <iostream>

using namespace std;

int main()
{
  cout << "program bisa 2" << endl;
  cout << "konverensi suhu" << endl;
  cout << "================" << endl;
  cout << endl;

  float celc, fahr, kelv, ream, pil ;
  
  cout << "masukan pilihan: ";
  cin >> pil;
  
  if (pil = 1) {
  	 cout << "masukan suhu dalam celcius: ";
  cin >> celc;
  cout << endl;

  fahr = (9.0/5.0 * celc) + 32;
  
  cout << celc << " derajat Celcius = " << fahr <<" derajat Fahrenheit";
  cout << endl;
  } 
  else (pil = 2); {
  	cout << "masukan suhu dalam celcius: ";
  cin >> celc;
  cout << endl;
  
  kelv = celc + 273.15;
  
  cout << celc << " derajat Celcius = " << kelv <<" derajat Kelvin";
  cout << endl;
  }

  system("pause");

  return 0;
}
