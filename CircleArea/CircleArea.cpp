#include<iostream>

using namespace std;

void ReadCircleData(double& radius)
{
	cout << "Enter the radius of the circle: ";
	cin >> radius;
}

double CalculateCircleArea(double radius)
{
	const float PI = 3.14159;
	return PI * radius * radius;
}

void DisplayCircleArea(double area)
{
	cout << "The area of the circle is: " << area << endl;
}

int main()
{
	double radius;
	ReadCircleData(radius);
	DisplayCircleArea(CalculateCircleArea(radius));
	return 0;
}