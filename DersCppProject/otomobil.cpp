#include "otomobil.h"


//otomobil constructor
otomobil::otomobil(string _renk, string _model, int _beygirGucu, int kp) { 
	cout << "constructor cagirildi " << endl; //bir obje olusturuldugunda yazacak
		renk = _renk;
		model = _model;
		beygirGucu = _beygirGucu;
		pKapiSayisi = new int(kp);
}
//destructor
otomobil::~otomobil() {
	cout << otomobil::model << "  destructor cagirildi " << endl; //bir obje delete oldugunda yazacak.
	delete pKapiSayisi;
};

void otomobil::ruhsatBilgileriniGoster() {
	cout << endl << endl;
	cout << "model: " << otomobil::model << endl;
	cout << "renk: " << otomobil::renk << endl;
	cout << "beygirgucu: " << otomobil::beygirGucu << endl;
	cout << "kapi sayisi: " << *(otomobil::pKapiSayisi) << endl; // pointer degiskene ulasmak icin * kullandýk.
}
void otomobil::setOtomobilRenk(string _renk) {
	renk = _renk;
}
string otomobil::getOtomobilRenk() {
	return renk;
}
void otomobil::setOtomobilBeygirGucu(int _beygirGucu) {
	beygirGucu = _beygirGucu;
}
int otomobil::getOtomobilBeygirGucu() {
	return beygirGucu;
}
void otomobil::setOtomobilModel(string _model) {
	model = _model;
}
string otomobil::getOtomobilModel() {
	return model;
}