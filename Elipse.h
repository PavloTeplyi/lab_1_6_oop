#pragma once

class Elipse {
private:
	class Pair {
	private:
		double x;
		double y;
	public:
		void Display();
		void Read();

		bool SetX(double value);
		bool SetY(double value);
		void Init(double fir, double sec);
		double GetX() { return x; }
		double GetY() { return y; }
		double Mult() { return x * y; }
	};
	Pair pair;
public:
	Elipse::Pair GetPair() { return pair; }
	void SetPair(Elipse::Pair pair) { this->pair = pair; }

	void Init(Elipse::Pair pair);
	void Init(double x, double y) {
		pair.Init(x, y);
	}
	void Display();
	void Read();

	double Area() { return pair.Mult() * 3.14; }
	double Perimeter();
};