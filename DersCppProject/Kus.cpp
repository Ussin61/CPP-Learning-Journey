#include "Kus.h"

Kus::Kus(string ad) : Hayvan(ad) {

}
void Kus::uc() {
	cout << Kus::ismiGetir() << "  ucuyor...."<< endl;
}