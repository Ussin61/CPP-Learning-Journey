#include <iostream>
#include <string>
#include <random>
using namespace std;

template <typename T>
T cikar(T a, T b) {
	return a - b;
}

template <typename T>
class dikdortgen {
private:
	T kisakenar;
	T uzunkenar;
public:
	dikdortgen(T a = 0, T b = 0) : kisakenar(a), uzunkenar(b) {}
	T alan() {
		return kisakenar * uzunkenar;
	}
	void goster() {
		cout << "Dikdortgenin kisa kenari:  " << kisakenar << "  uzun kenari:  " << uzunkenar << endl;
	}

};
/*
int main() {

	random_device rd; // gercek rastgelelik kaynagi nesnesi (donanimdan alir)
	mt19937 motor(rd());   // rastgele sayi uretme mototu (mersenne twister algoritmasi)

	uniform_int_distribution<int> dagilim(1, 10); // 1 ile 10 arasýnda tamsayýlar üretir int long short

	int rastgeleSayi = dagilim(motor); // motor ile bir rastgele sayý üretir
	cout << "Uretilen tam sayi:  " << rastgeleSayi << endl;

	uniform_real_distribution<double> dagilim1(0.0, 1324.7);  // double float long double
	double rastgeleSayi1 = dagilim1(motor);
	cout << "Uretilen tam sayi:  " << rastgeleSayi1 << endl;

	dikdortgen<int> d1(4, 7);
	dikdortgen<double>d2(4.2, 5.7);

	d1.goster();
	cout << d1.alan() << endl;
	d2.goster();
	cout << d2.alan() << endl;

	cout << cikar(84, 62) << endl;
	cout << cikar(26.5, 15.2) << endl;
	return 0;
}
*/