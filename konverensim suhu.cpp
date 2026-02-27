#include <iostream>

using namespace std;

int main()
{
  cout << "program bisa 2" << endl;
  cout << "konverensi suhu" << endl;
  cout << "================" << endl;
  cout << endl;

  float celc, fahr, kelv, ream ;

  cout << "masukan suhu dalam celcius: ";
  cin >> celc;
  cout << endl;

  fahr = (9.0/5.0 * celc) + 32;
  kelv = celc + 273.15;
  ream = celc * (4.0/5.0) ;

  cout << celc << " derajat Celcius = " << fahr <<" derajat Fahrenheit";
  cout << endl;
  cout << celc << " derajat Celcius = " << kelv <<" derajat Kelvin";
  cout << endl;
  cout << celc << " derajat Celcius = " << ream <<" derajat Reamur";
  cout << endl;
  
  system("pause");

  return 0;
}
