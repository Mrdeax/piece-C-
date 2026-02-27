#include<iostream>
#include<string>
using namespace std;
int main(){
	int x,v,baris,pilih,z,y,isi1,isi2;
	cout<<"Program Array Multidimensi biodata"<<endl;
	cout<<"masukan jumlah profil : ";cin>>baris;
	string aray[baris][4];
	y=baris-1;
	for(x=0;x<baris;x++){
		v=x+1;
			cout<<"--------------------------------------------"<<endl;
			cout<<"Masukan profil "<<v<<" || Nama          :  ";cin>>aray[x][0];
			cout<<"Masukan profil "<<v<<" || Alamat        :  ";cin>>aray[x][1];
			cout<<"Masukan profil "<<v<<" || Tempat Lahir  :  ";cin>>aray[x][2];
			cout<<"Masukan profil "<<v<<" || Tanggal Lahir :  ";cin>>aray[x][3];
		}
	
	cout<<"1. semua profil biodata"<<endl;
	cout<<"2. satu profil biodata"<<endl;
	cout<<"choice : ";cin>>pilih;
	if(pilih==1){
		for(x=0;x<=y;x++){
			z=x+1;
		cout<<"------------------"<<endl;
		cout<<"Profil         :  "<<z<<endl;
		cout<<" Nama          :  "<<aray[x][0]<<endl;
		cout<<" Alamat        :  "<<aray[x][1]<<endl;
		cout<<" Tempat Lahir  :  "<<aray[x][2]<<endl;
		cout<<" Tanggal Lahir :  "<<aray[x][3]<<endl;
		}
	}
	else if(pilih==2){
		
		cout<<"masukan profil yang ingin di panggil : ";cin>>isi1;
		isi2=isi1-1;
		cout<<"------------------"<<endl;
		cout<<"Profil         :  "<<isi1<<endl;
		cout<<" Nama          :  "<<aray[isi2][0]<<endl;
		cout<<" Alamat        :  "<<aray[isi2][1]<<endl;
		cout<<" Tempat Lahir  :  "<<aray[isi2][2]<<endl;
		cout<<" Tanggal Lahir :  "<<aray[isi2][3]<<endl;
		}
	else{
		cout<<"------------------"<<endl;
		cout<<"wrong code";
	}
}
