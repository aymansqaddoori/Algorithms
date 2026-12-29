#include<iostream>

using namespace std;
void ReadThreeNum(int& Num1, int& Num2, int& Num3) {
	cout << "Enter first number: ";
	cin >> Num1;
	cout << "Enter second number: ";
	cin >> Num2;
	cout << "Enter third number: ";
	cin >> Num3;
}
int FindMax(int Num1,int Num2,int Num3){
	if (Num1 > Num2) {
		if (Num1 > Num3) {
			return Num1;
		}
		else {
			return Num3;
		}
	}
	else {
		if(Num2>Num3)
			return Num2;
		else
			return Num3;
	}

}
void DisplayMax(int Max) {
	cout << "Maximum number is: " << Max << endl;
}
int main() {
	int Num1, Num2, Num3;
	ReadThreeNum(Num1, Num2, Num3);
	DisplayMax(FindMax(Num1, Num2, Num3));
	return 0;

}