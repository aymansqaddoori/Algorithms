#include<iostream>

using namespace std;

float  ReadSquareSide()
{
	float side;
	cout << "Enter the side of the square: ";
	cin >> side;
	return side;
}

float CircleAreaInscribedInSquare(double side)
{
	float radius = side / 2;
	float area = 3.14 * radius * radius;
	return area;
}

void DisplayCircleArea(float area)
{
	cout << "The area of the circle inscribed in the square is: " << area << endl;
}

int main()
{
	
	DisplayCircleArea(CircleAreaInscribedInSquare(ReadSquareSide()));
	return 0;
}