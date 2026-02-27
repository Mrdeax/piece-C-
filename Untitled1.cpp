#include<iostream>
#include<string>
using namespace std;
int main(){
	int x,y,baris,kolom,choice,z,bb,aaa,bbb,choris,choriss,chorisss,c1,c2,c3,c4;
	cout<<"Program Array Multidimensi "<<endl;
	cout<<"masukan jumlah baris : ";cin>>baris;
	cout<<"masukan jumlah Kolom : ";cin>>kolom;
	string aray[baris][kolom];
	z=baris-1,bb=kolom-1;
	for(x=0;x<=z;x++){
		aaa=x+1;
		for(y=0;y<=bb;y++){
			bbb=y+1;
			cout<<"Masukan isi baris "<<aaa<<" kolom "<<bbb<<" : ";cin>>aray[x][y];
		}
	}
	cout<<"1. semua"<<endl;
	cout<<"2. baris"<<endl;
	cout<<"3. satu "<<endl;
	cout<<"panggil : ";cin>>choice;
	if(choice==1){
		for(x=0;x<=z;x++){
			for(y=0;y<=bb;y++){
				cout<<aray[x][y]<<", ";
		}
	}
	}
	else if(choice==2){
		
		cout<<"masukan baris yang ingin di panggil : ";cin>>choris;
		choriss=choris+1;
		chorisss=choris-1;
		for(x=chorisss;x<=choriss;x++){
			for(y=0;y<=bb;y++){
				cout<<aray[x][y]<<", ";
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
