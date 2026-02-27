#include <iostream>
 
using namespace std;
 
int main()
{
  cout << "Segitiga Angka " << endl;
  cout << "==================================" << endl;
  cout << endl;
 
  int tinggi_segitiga,i,j;
 
  cout << "Input tinggi segitiga: ";
  cin >> tinggi_segitiga;
 
  cout << endl;
 
  for(i=1;i<=tinggi_segitiga;i++) {
    for(j=1;j<=i;j++) {
      cout << i <<" ";
    }
    cout << endl;
  }
 system ("pause");
  return 0;
}
