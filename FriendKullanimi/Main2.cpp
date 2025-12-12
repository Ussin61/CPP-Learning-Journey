#include <iostream>

using namespace std;

class Complex {
private:
	double real, imag;

public:
	Complex(double r = 0, double i = 0) {
		real = r;
		imag = i;
	}
	//operator asýrý yukleme boyle yapýlýyor operatorler sýnýflar arasýnda gecersiz kalýyor asýrý yukleme ile kullanýyoruz.
	Complex operator+(const Complex& other) {
		return Complex(real + other.real, imag + other.imag);
	}
	Complex operator-(const Complex& other) {
		return Complex(real - other.real, imag - other.imag);
	}
	Complex operator*(const Complex& other) {
		return Complex(real * other.real - imag * other.imag ,(real * other.imag + other.real * imag));
	}
	// operator asýrý yukleme cout << c1 tarzý genelde usttekiler cok kullanýlýr ve display kullanarak buna ihtiyac duymayabiliriz.
	friend ostream& operator<<(ostream& os, Complex& c) {
		os << c.real << " + " << c.imag << "i";
		return os;
	}

	void display() {
		cout << real << " + " << imag << "i" << endl;
	}

};
/*
int main() {
	Complex c1(5, 3);
	Complex c2(2, 1);
	Complex c3 = c1 + c2;
	c3.display();
	Complex c4 = c3 - c1;
	c4.display();
	Complex c5 = c2 * c1;
	c5.display();
	cout << c5;

	return 0;
}*/