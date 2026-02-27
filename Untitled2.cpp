#include <iostream>
#include <string>
using namespace std;
int main(){
	int x,y;
	string data[3][4] = {{"emil","lewat","lewat","kasur"},{"cinta","langkung","langkung","harus"},{"alm","punteun","punteun","rapi"}};
	
	for (x=0;x<3;x++){
	for (y=0;y<4;y++){
	
	cout << data[x][y] << " ";
}
	cout << endl;
}
	return 0;
}
