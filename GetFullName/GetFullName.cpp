#include<iostream>
using namespace std;

struct FullName
{
	string firstName;
	string lastName;
};

FullName ReadFullName()
{
	FullName fn;
	cout << "Enter first name: ";
	cin >> fn.firstName;
	cout << "Enter last name: ";
	cin >> fn.lastName;
	return fn;
}
string  GetFullName(FullName fn)
{
	return fn.firstName + " " + fn.lastName;
}
void PrintFullName(FullName fn)
{
	cout << "Full name: " << GetFullName(fn) << endl;
}
int main() {
	PrintFullName(ReadFullName());
	return 0;
}