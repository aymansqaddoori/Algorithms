#include<iostream>
using namespace std;

struct DriverLicense
{
	int age;
	bool hasLicense;
	bool hasRecommendation;
};

DriverLicense ReadDriverLicense(DriverLicense &dl)
{
	cout << "Enter age: ";
	cin >> dl.age;
	cout << "Has license (1 for yes, 0 for no): ";
	cin >> dl.hasLicense;
	cout << "Has recommendation (1 for yes, 0 for no): ";
	cin >> dl.hasRecommendation;
	return dl;
}

bool IsEligibleForDriving(DriverLicense dl)
{
	return((dl.age >= 18 && dl.hasLicense || dl.hasRecommendation));

	
}
void PrintEligibility(DriverLicense dl)
{
	IsEligibleForDriving(dl)?cout << "You are eligible for driving." << endl
	
		:cout << "You are not eligible for driving." << endl;
	
}

int main()
{
	DriverLicense dl;
	PrintEligibility(ReadDriverLicense(dl));
	return 0;
}



