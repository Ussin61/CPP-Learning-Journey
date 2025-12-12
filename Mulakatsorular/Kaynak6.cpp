#include <iostream>
#include <string>

using namespace std;

class Banka {
private:
	string ad;
	int hesapNo;
	double bakiye;
public:
	
	Banka(string ad, int hesapNo,double bakiye=0) {
		this->ad = ad;
		this->hesapNo = hesapNo;
		this->bakiye = bakiye;
	}
	void bilgiGoruntule()const {
		cout << "Hesap Adi: " << ad << ", Hesap No: " << hesapNo << ", Hesap Bakiyesi: " << bakiye << endl;
	}
	void paraYatir(double para) {
		bakiye += para;
		cout << "Islem basarili olmustur.Yeni Bakiyeniz: " << bakiye << endl;
	}
	void paraCek(double para) {
		if ((bakiye - para) >= 0) {
			bakiye -= para;
			cout << "Islem basarili olmustur.Yeni Bakiyeniz: " << bakiye << endl;
		}
		else {
			cout << "Islem basarisiz.Yetersiz Bakiye!!!" << endl;
		}
	}


};

int main() {
	Banka h1("Ali Kayahan", 172123, 250.75);
	Banka h2("Berna Ozan", 174153, 0);
	h1.paraYatir(200);
	h1.paraCek(100);
	h1.bilgiGoruntule();

	h2.paraCek(100);
	h2.bilgiGoruntule();
}