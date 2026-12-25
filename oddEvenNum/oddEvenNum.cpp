#include <iostream>
using namespace std;
enum Odd_Even { ODD = 1, EVEN = 0 };
int ReadNum()
{
	int num;
	cout << "Enter a number: ";
	cin >> num;
	return num;
}

Odd_Even CheckNum(int num)
{
	if (num % 2 == 0)
		return EVEN;
	else
		return ODD;
}

void PrintResult(Odd_Even result)
{
	if (result == EVEN)
		cout << "The number is even." << endl;
	else
		cout << "The number is odd." << endl;
}

int main()
{
	PrintResult(CheckNum(ReadNum()));
}
