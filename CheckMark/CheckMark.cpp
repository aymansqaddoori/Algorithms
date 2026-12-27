#include<iostream>
using namespace std;

int ReadMark() {
	int mark;
	cout << "Enter your mark: ";
	cin >> mark;
	return mark;
}

string CheckMark(int mark) {
	return mark >= 50?"Pass" : "Fail";
}

void PrintResult(string result) {
	cout << "You " << result << endl;
}
int main() {

	PrintResult(CheckMark(ReadMark()));

	return 0;
}