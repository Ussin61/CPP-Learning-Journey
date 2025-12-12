#include <iostream>
using namespace std;

class Kare {
private:
	int kenar;
public:
	Kare(int u = 0) : kenar(u) {}

	Kare operator+(const Kare& other)const {
		return Kare(kenar + other.kenar);
	}
	friend ostream& operator<<(ostream& os, const Kare& other) {
		os << "Karenin kenar uzunlugu: " << other.kenar << " karenin alani: " << (other.kenar * other.kenar) << endl;
		return os;
	}
};


int main() {

	Kare k1(8), k2(7);
	Kare k3 = k1 + k2;
	cout << k1 << k2 << k3;

}