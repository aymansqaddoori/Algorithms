#include<iostream>

using namespace std;

void ReadCircleAreaByDiameter(double& diameter)
{
	cout << "Enter the diameter of the circle: ";
	cin >> diameter;
}

double CalculateCircleAreaByDiameter(double diameter)
{
	double radius = diameter / 2;
	const float PI = 3.14159;
	return PI * radius * radius;
}

void DisplayCircleArea(double area)
{
	cout << "The area of the circle is: " << area << endl;
}

int main()
{
	double diameter;
	ReadCircleAreaByDiameter(diameter);
	DisplayCircleArea(CalculateCircleAreaByDiameter(diameter));
	return 0;
}