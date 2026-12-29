#include<iostream>

using namespace std; 

void ReadSideAndDiagonal(double& side, double& diagonal) {
	cout << "Enter the side of the rectangle: ";
	cin >> side;
	cout << "Enter the diagonal of the rectangle: ";
	cin >> diagonal;
}

double CalculateArea(double side, double diagonal) {
	double area = side * sqrt(diagonal * diagonal - side * side);
	return area;
}

void DisplayArea(double area) {
	cout << "The area of the rectangle is: " << area << endl;
}

int main() {
	double side, diagonal;
	ReadSideAndDiagonal(side, diagonal);
	DisplayArea(CalculateArea(side, diagonal));
	return 0;
}