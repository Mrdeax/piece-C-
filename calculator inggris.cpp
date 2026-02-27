#include <iostream>
//the program for include input and output

using namespace std;

//function to display the menu of operation
void displayMenu(){
	cout<<"simple calculator"<<endl;
	cout<<"choose an operation: "<<endl;
	cout<<"1. addition"<<endl;
	cout<<"2. subtraction"<<endl;
	cout<<"3. multiplicaton"<<endl;
	cout<<"4. division"<<endl;
	cout<<"5. exit"<<endl;
}

int main(){
	int choice;
	double num1,num2;
	
	while (true){
		displayMenu();
		cout<<"enter your choice"<<endl;
		cin>>choice;
		
		if (choice == 5){
			cout<<"exiting calculator."<<endl;
			break;
		}
		if (choice < 1 || choice > 5){
			cout<<"invalid choice, please try again"<<endl;
			continue;
		}
		
	    cout<<"enter the first number: "<<endl;
		cin>>num1;
		cout<<"enter the second number: "<<endl;
		cin>>num2;
		
		switch (choice){
			case 1:
				cout<<"result of addition: "<<num1 + num2<<endl;
				break;
			case 2:
				cout<<"result of subtraction: "<<num1 - num2<<endl;
				break;
			case 3:
				cout<<"result of multiplication: "<<num1 * num2<<endl;
				break;`
			case 4:
				if (num2 != 0){
				cout<<"result of division: "<< num1 / num2<<endl;
				break;
			} else {
				cout<<"error: division by zero is not allowed"<<endl;
			}
			break;
		}
	}
	return 0;
}
