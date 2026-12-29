#include<iostream>
using namespace std;

enum PassFail { PASS = 1, FAIL = 0 };

void ReadThreeNum(int& firstNum, int& secondNum, int& thirdNum) {
	cout << "Enter first number: ";
	cin >> firstNum;
	cout << "Enter second number: ";
	cin >> secondNum;
	cout << "Enter third number: ";
	cin >> thirdNum;
}

int SumThreeNum(int firstNum, int secondNum, int thirdNum) {
	return firstNum + secondNum + thirdNum;
}
float AverageThreeNum(int firstNum, int secondNum, int thirdNum) {
	return (firstNum + secondNum + thirdNum) / 3.0f;
}
PassFail CheckPassFail(float average) {
	if (average >= 50.0f) {
		return PASS;
	}
	else {
		return FAIL;
	}
}
void DisplaySum(int sum,float average) {
	cout << "The sum of three numbers is: " << sum << endl;
	cout << "The average of three numbers is: " << average << endl;
	cout << "The result is: " << (CheckPassFail(average) == PASS ? "PASS" : "FAIL") << endl;
}
int main() {

	int firstNum, secondNum, thirdNum;
	ReadThreeNum(firstNum, secondNum, thirdNum);
	DisplaySum(SumThreeNum(firstNum, secondNum, thirdNum), AverageThreeNum(firstNum, secondNum, thirdNum));
	return 0;
}