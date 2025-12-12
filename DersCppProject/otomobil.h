#pragma once
#include <iostream>

using namespace std;

class otomobil {
public:
	// constructor
	otomobil(string _renk, string _model, int _beygirGucu,int kp);
	//destructor
	~otomobil();

	void ruhsatBilgileriniGoster();
	void setOtomobilRenk(string _renk);
	string getOtomobilRenk();
	void setOtomobilBeygirGucu(int _beygirGucu);
	int getOtomobilBeygirGucu();
	void setOtomobilModel(string _model);
	string getOtomobilModel();

	int* pKapiSayisi;

private:
	string renk;
	int beygirGucu;
	string model;
};