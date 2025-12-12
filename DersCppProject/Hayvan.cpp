#include "Hayvan.h"

Hayvan::Hayvan(string ad) {
	Hayvan::isim = ad;
}
Hayvan::~Hayvan() {

};

void Hayvan::beslen() {
	cout << Hayvan::isim << "  Besleniyor..." << endl;
}
void Hayvan::uyu() {
	cout << Hayvan::isim << "  Uyuyor..." << endl;
}
string Hayvan::ismiGetir() {
	return Hayvan::isim;

}
void Hayvan::ismiDegistir(string yeniIsim) {
	Hayvan::isim = yeniIsim;
}