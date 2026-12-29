#include<iostream>

using namespace std;
void ReadRectangle(int& length, int& width) {
	cout << "Enter length: ";
	cin >> length;
	cout << "Enter width: ";
	cin >> width;
}

int CalculateArea(int length, int width) {
	return length * width;
}

void DisplayArea(int area) {
	cout << "Area of rectangle: " << area << endl;
}

int main() {
	int length, width;
	ReadRectangle(length, width);
	DisplayArea(CalculateArea(length, width));
	return 0;
}