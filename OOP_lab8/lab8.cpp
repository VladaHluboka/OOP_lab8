#include <iostream>
#include <Windows.h>
#include <cmath>
using namespace std;

class Triad {
protected:
	double first;
	double second;
	double third;
public:
	void SetValues() {
		cout << "Введіть перше число " << endl;
		cin >> first;
		cout << "Введіть друге число " << endl;
		cin >> second;
		cout << "Введіть третє число " << endl;
		cin >> third;
	}
	void Sum(){
		double Sum_Triad = first + second + third;
		cout << "Сума трьох чисел: " << Sum_Triad << endl;
	}
	
};

Triad ShowTriad(Triad obj) {
	cout << "Обробка трійки чисел..." << endl;
	obj.Sum();
	return obj;
}

class Triangle : public Triad {
public:
	bool Side() const{
		if ((first + second > third) && (first + third > second) && (second + third > first)) {
			cout << "Це трикутник :)" << endl;
			return true;
		}
		else {
			cout << "Це не трикутник :(" << endl; 
			return false;
		}
	}

	void Angle() {
		double A, B, C;
		double cosA, cosB, cosC;

		cosA = (second * second + third * third - first * first) / (2 * second * third);
		cosB = (first * first + third * third - second * second) / (2 * first * third);
		cosC = (first * first + second * second - third * third) / (2 * first * second);
		
		A = acos(cosA);
		B = acos(cosB);
		C = acos(cosC);
		cout << "Косинуси кутів трикутника: " << A << ", " << B << ", " << C << endl;
	}

	void Area() {
		double p = (first + second + third) / 2;
		double area = sqrt(p * (p - first) * (p - second) * (p - third));
		cout << "Площа трикутника: " << area << endl;
	}
};

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	cout << "\tTriad: " << endl;
	Triad triad;
	triad.SetValues();
	ShowTriad(triad);
	cout << "\tTriangle: " << endl;
	Triangle triangle;
	triangle.SetValues();
	ShowTriad(triangle);
	if (triangle.Side()) {
		triangle.Angle();
		triangle.Area();
	}
	return 0;
}