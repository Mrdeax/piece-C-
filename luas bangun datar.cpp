#include<iostream>
using namespace std;
int luasPersegi(int sisi){
     return sisi * sisi;
}
float luasSegitiga(float alas, float tinggi){
    return 0.5 * alas * tinggi;
}
float luaspersegipanjang(float panjang, float tinggi){
    return panjang * tinggi;
}
float jajargenjang(float alas, float tinggi){
	return alas * tinggi;
}

int main(){
      float alas,tinggi,panjang;
      int sisi;
      char pilih,ulang;
     
      do{
       cout<<"==========================="<<endl;
       cout<<"\n Menghitung luas bangun datar \n"
             <<"1. Persegi \n"
             <<"2. Segitiga \n"
             <<"3. persegi panjang \n"
             <<"4. jajar genjang \n"
             <<"Pilih (1..4) : ";cin>>pilih;
        cout<<"==========================="<<endl;

       switch(pilih){
        case '1' :
               cout<<"Menghitung luas persegi"<<endl;
                cout<<"Sisi = ";cin>>sisi;
     
               cout<<"Luas persegi = "<<luasPersegi(sisi);
          break;
        case '2' :
                cout<<"Menghitung luas segitiga"<<endl;
                cout<<"Alas = ";cin>>alas;
                cout<<"Tinggi = ";cin>>tinggi;

                cout<<"Luas segitiga = "<<luasSegitiga(alas, tinggi);
          break;
         case '3' :
                cout<<"Menghitung luas persegi panjang"<<endl;
                cout<<"panjang: "; cin>>panjang;
                cout<<"tinggi:  "; cin>>tinggi;
                cout<<"Luas persegi panjang = "<<luaspersegipanjang(panjang,tinggi);
           break;
           case '4' :
           	cout<<"menghitung luas jajar genjang"<<endl;
           	cout<<"alas: "; cin>>alas;
           	cout<<"tinggi: "; cin>>tinggi;
           	cout<<"luas jajar genjang = "<<jajargenjang(alas,tinggi);
           	break;
         default :
                  cout<<"Pilihan anda tidak ada di sistem"<<endl;
    }
         cout<<"\nKembali ke menu utama ? (y/n) ";cin>>ulang;

   }while(ulang == 'y' || ulang == 'Y');
}
