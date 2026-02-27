# include <iostream>
using namespace std;

int main() {

  char op;
  float num1, num2;
  
  cout << "created by : MUHAMMAD THEIRRY HENRY X-PPLG-1" <<endl;
  
  cout << "masukan angka ke 1: ";
  cin >> num1;

  cout << "masukan operator: +, -, *, /: ";
  cin >> op;

  cout << "masukan angka ke 2: ";
  cin >> num2;

  switch(op) {

    case '+':
      cout << num1 << " + " << num2 << " = " << num1 + num2;
      break;

    case '-':
      cout << num1 << " - " << num2 << " = " << num1 - num2;
      break;

    case '*':
      cout << num1 << " * " << num2 << " = " << num1 * num2;
      break;

    case '/':
      cout << num1 << " / " << num2 << " = " << num1 / num2;
      break;

    default:
      cout << "Error! operator is not correct";
      break;
  }

  return 0;
  system ("pause");
}
