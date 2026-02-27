#include <iostream>
using namespace std;
int main()
  {
    int i, n, data[50];
    float rata,jum;
    string nama;
    string kelas;
    
    cout<<"Masukan nama anda: ";
    cin>>nama;
    
    cout<<"Masukan kelas anda: ";
    cin>>kelas;
     
    cout<<"Banyaknya Data = ";
    cin>>n;
    cout<<endl;
    
    for (i=0; i<n; i++)
        {
           cout<<"Nilai ke-"<<i+1<<" = ";
           cin>>data[i];
           jum += data[i];
        }
        
    rata=jum/n;
        
    cout<<endl;
    cout<<"Nilai Total = "<<jum<<endl;
    cout<<"Nilai Rata-rata = "<<rata<<endl;
  return 0;
  }
