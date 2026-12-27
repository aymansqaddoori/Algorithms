#include<iostream>
#include<string>
using namespace std;

float ReadNum() {
	float num;
	cout << "Enter a number: ";
	cin >> num;
	return num;
}

float GetHalfNum(float num) {
	return  num / 2;
}

void PrintNum(float num) {
	cout << "Half of the number" + to_string(num) + " is:" << GetHalfNum(num) << endl;
}
int main() {
	PrintNum(ReadNum());
	return 0;
}