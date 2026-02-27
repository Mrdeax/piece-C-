#include <iostream>

using namespace std;
 
float hitungLuasPersegiPanjang(float panjang, float lebar) {
  return panjang * lebar ;
}
 
int main()
{
  cout << "##  Program C++ Menghitung Luas Persegi Panjang  ##" << endl;
  cout << "===================================================" << endl;
  cout << endl;
 
  float p, l, luas;
 
  cout << "Input panjang persegi: ";
  cin >> p;
  cout << "Input lebar persegi: ";
  cin >> l;
  cout << endl;
 
  cout << "Luas persegi panjang = "<< hitungLuasPersegiPanjang(p,l);
  cout << endl;
  
  system("pause");
 
  return 0;
}
