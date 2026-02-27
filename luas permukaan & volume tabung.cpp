#include <iostream>
 
using namespace std;
 
int main()
{
  cout << "program sudah bisa" << endl;
  cout << "====================================================" << endl;
  cout << "ini untuk menghitung luas permukaan tabung & volume tabung" << endl;
  cout << "====================================================" << endl;
  cout << endl;
 
  float jari2, tinggi, luas_permukaan, volume;
  
  cout << "masukan jari2; ";
  cin >> jari2;
  cout << "masukan tinggi: ";
  cin >> tinggi;
  cout << endl;
 
  luas_permukaan = 2 * (22.0/7.0) * jari2 * (jari2 + tinggi);
  volume = (22.0/7.0) * tinggi * jari2 * jari2;
 
  cout << "Luas permukaan tabung = " << luas_permukaan << endl;
  cout << "Volume tabung = " << volume << endl;
  
  system("pause");
 
  return 0;
}
