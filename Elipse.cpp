#include "Elipse.h"
#include <iostream>
#include <cmath>

using namespace std;

void Elipse::Init(Pair pair) {
	SetPair(pair);
}

void Elipse::Display() {
	cout << " Pair: " << endl;
	pair.Display();
	cout << "Area = " << Area() << endl;
	cout << "Petimeter = " << Perimeter() << endl;
}

void Elipse::Read() {
	Pair p;
	p.Read();
	Init(p);
}

double Elipse::Perimeter() {
	double a = pair.GetX();
	double b = pair.GetY();
	return 3.14 * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}

bool Elipse::Pair::SetX(double value) {
	if (!(value > 0))
		return false;
	x = value;
	return true;
}
bool Elipse::Pair::SetY(double value) {
	if (!(value > 0))
		return false;
	y = value;
	return true;
}
void Elipse::Pair::Init(double fir, double sec) {
	if (!SetX(fir) || !SetY(sec)) {
		cout << "Wrong parameters" << endl;
	}
}
void Elipse::Pair::Display() {
	cout << " x = " << x << endl << "y = " << y << endl << " Mult = " << Mult() << endl;
}
void Elipse::Pair::Read() {
	double fir, sec;
	cout << "fir - "; cin >> fir;
	cout << "sec - "; cin >> sec;
	Init(fir, sec);
}