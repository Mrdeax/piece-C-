#include <iostream>
using namespace std;
int main(){

    int i,n,batas,jumlah;

    cout<<"PROGRAM MENAMPILKAN BILANGAN PERKALIAN"<<endl;
    cout<<"======================================"<<endl;
    cout<<"Bilangan yang akan dikalikan : ";
    cin>>n;
    cout<<"====================================="<<endl;
    cout<<"sampai berapa : ";
	cin>>batas; 
    cout<<"======================================"<<endl;
    cout<<"Menampilkan Hasil Perkalian :"<<endl;

    for(i=0;i<=batas;i++)
    {jumlah=i*n;
    cout<<n<<"*"<<i<<"="<<jumlah<<endl;
    }
    system ("pause");
    return 0;
}
