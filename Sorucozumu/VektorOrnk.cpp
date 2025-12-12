#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Otomobil {
private:
	string marka;
	string model;
	int yil;
public:
	Otomobil(string m, string mod, int y) : marka(m), model(mod), yil(y) {}

	void bilgiYazdir() const {
		cout << "Marka:  " << marka << ",  Model:   " << model << ",  YIL: " << yil << endl;
	}

	};

/*
int main() {
	vector<Otomobil> vGaraj;

	cout << "Garaja otomobiller ekleniyor ....\n";
	vGaraj.push_back(Otomobil("toyota", " corolla", 2020));
	vGaraj.push_back(Otomobil("bmw", "x5", 2018));
	vGaraj.push_back(Otomobil("mercedes", "c200", 2023));

	//Garajtaki otomobilleri listeme
	cout << "\n Garajdaki otomobiller: \n";
	cout << "\n - - - - - - - - - - - - - - \n";

	for (const Otomobil& oto : vGaraj) { // eger burada const kullanacaksak kullanýlan fonksiyondada const olmalý ÝDE fonksiyonun birþey deðiþtirmeyecegini bilemez
		oto.bilgiYazdir();
	}

	//Garajdan otomobil silme
	cout << "\n Garajdan bir otomobil siliniyor...\n";
	vGaraj.erase(vGaraj.begin() + 1);

	cout << "\n Garajdaki otomobiller: \n";
	cout << "\n - - - - - - - - - - - - - - \n";

	for (const Otomobil& oto : vGaraj) { // eger burada const kullanacaksak kullanýlan fonksiyondada const olmalý ÝDE fonksiyonun birþey deðiþtirmeyecegini bilemez
		oto.bilgiYazdir();
	}

	//Garaja otomobil ekleme
	cout << "\nGaraja  otomobil ekleniyor...\n";
	vGaraj.push_back(Otomobil("ford", "focus", 2019));
	
	cout << "\n Garajdaki otomobiller: \n";
	cout << "\n - - - - - - - - - - - - - - \n";

	for (const Otomobil& oto : vGaraj) { // eger burada const kullanacaksak kullanýlan fonksiyondada const olmalý ÝDE fonksiyonun birþey deðiþtirmeyecegini bilemez
		oto.bilgiYazdir();
	}

	//Garajdan bir otomobile eriþme
	cout << "\n otomobile erisiliyor....\n";
	vGaraj[0].bilgiYazdir();  // veya vGaraj.at(0).bilgiYazdir()









	return 0;
}
*/