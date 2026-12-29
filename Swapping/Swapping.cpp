#include<iostream>

using namespace std;
void RedTowNum(int& Num1, int& Num2) {
	cout << "Enter first number: ";
	cin >> Num1;
	cout << "Enter second number: ";
	cin >> Num2;
}
void SwapNum(int& Num1, int& Num2) {
	int Temp;
	Temp = Num1;
	Num1 = Num2;
	Num2 = Temp;
}

int main() {
	int  Num1, Num2;
	RedTowNum(Num1, Num2);
	SwapNum(Num1, Num2);
	return 0;

}