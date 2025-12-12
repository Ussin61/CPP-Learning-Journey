#include "Kopek.h"



int Kopek::kopekSayisi = 0;

Kopek::Kopek(string ad) : Hayvan(ad) {
	Kopek::kopekSayisi++;
}

Kopek::~Kopek() {
	Kopek::kopekSayisi--;
}

void Kopek::havla() {
	cout << Hayvan::ismiGetir() << " havliyor..."<< endl;
}