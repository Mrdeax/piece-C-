#include<iostream>
#include<string>
using namespace std;
int main(){
	int a,b,baris,kolom,choice,aa,bb,aaa,bbb,choris,choriss,chorisss,c1,c2,c3,c4;
	cout<<"Program Array Multidimensi - Firdaus Hardiansyah  "<<endl;
	cout<<"masukan jumlah baris : ";cin>>baris;
	cout<<"masukan jumlah Kolom : ";cin>>kolom;
	string aray[baris][kolom];
	aa=baris-1,bb=kolom-1;
	for(a=0;a<=aa;a++){
		aaa=a+1;
		for(b=0;b<=bb;b++){
			bbb=b+1;
			cout<<"Masukan isi baris "<<aaa<<" kolom "<<bbb<<" : ";cin>>aray[a][b];
		}
	}
	cout<<"1. semua"<<endl;
	cout<<"2. baris"<<endl;
	cout<<"3. satu "<<endl;
	cout<<"panggil : ";cin>>choice;
	if(choice==1){
		for(a=0;a<=aa;a++){
			for(b=0;b<=bb;b++){
				cout<<aray[a][b]<<", ";
		}
	}
	}
	else if(choice==2){
		
		cout<<"masukan baris yang ingin di panggil : ";cin>>choris;
		choriss=choris+1;
		chorisss=choris-1;
		for(a=chorisss;a<=choriss;a++){
			for(b=0;b<=bb;b++){
				cout<<aray[a][b]<<", ";
		}
	}
	}
	else if(choice==3){
		cout<<"Masukan baris yang ingin di panggil : ";cin>>c1;
		cout<<"Masukan kolom yang ingin di panggil : ";cin>>c2;
		c3=c1-1,c4=c2-1;
		cout<<aray[c3][c4];
	}
}
