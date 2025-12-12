#include <iostream>
#include "Ogrenci.h"

using namespace std;

class Hesaplayici {
public:
	void ortalamaHesapla(Ogrenci ogrenci) {
		int ortalama = (ogrenci.not1 + ogrenci.not2) / 2;
		cout << ortalama << endl;
	}
};

/*int main() {
	Ogrenci ogrenci1("ahmet", 54, 67);
	Hesaplayici makine;
	makine.ortalamaHesapla(ogrenci1);
}*/