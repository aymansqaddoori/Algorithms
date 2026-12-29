#include<iostream>

using namespace std;

void ReadTriangleBaseAndHeight(double& base, double& height) {
	cout << "Enter the base of the triangle: ";
	cin >> base;
	cout << "Enter the height of the triangle: ";
	cin >> height;
}

double CalculateTriangleArea(double base, double height) {
	return 0.5 * base * height;
}
void DisplayTriangleArea(double area) {
	cout << "The area of the triangle is: " << area << endl;
}

int main() {
	double base, height, area;
	ReadTriangleBaseAndHeight(base, height);
	DisplayTriangleArea(CalculateTriangleArea(base, height));

	return 0;
}