#include<iostream>
using namespace std;
int main ()
{
 
int baris, spasi, i, a;
cout << " masukan tinggi : ";
cin >> a;
for (baris=1; baris<=a; baris++)
{
for (spasi=1; spasi<=a-baris; spasi++)
{
cout<<" ";
}
for (i=1; i<=baris; i++)
{
cout<<i;
}
for (i=1; i<=baris; i++){
	cout<<i;
}
cout<<endl;
}
 
return 0;
}
