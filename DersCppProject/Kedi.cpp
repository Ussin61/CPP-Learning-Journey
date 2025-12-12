#include "Kedi.h"

Kedi::Kedi(string ad) : Hayvan(ad) {

}

void Kedi::fareYakala() {
	cout << Hayvan::ismiGetir() << " fare yakaliyor..." << endl;
}