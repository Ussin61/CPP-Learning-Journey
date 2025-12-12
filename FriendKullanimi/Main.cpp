#include <iostream>
#include <string>

using namespace std;

class Kadro {
private:
	string kadroTip;
	double maasKatSayisi;

public:
	Kadro(string tip = "standart", double katsayi = 1) : kadroTip(tip), maasKatSayisi(katsayi) {}
//constractlarda içeride tanýmlanan deðiþken atamalarýný bu sekilde yapabiliriz. ve bos constract yapmak
//yerine ilk tanýmlamada deðer atayabiliriz.

	void yazdir() {
		cout << "Kadro Tipi:  " << kadroTip << "  Maas KatSayisi:  " << maasKatSayisi << endl;
	}
};

/*int main() {
	Kadro k1;
	Kadro k2("Developer", 2.5);
	k1.yazdir();
	return 0;
}*/