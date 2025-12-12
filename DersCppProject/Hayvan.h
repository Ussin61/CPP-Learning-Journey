#pragma once
#include <iostream>

using namespace std;

class Hayvan {

public:

	Hayvan(string ad);

	~Hayvan();

	void beslen();
	void uyu();
	string ismiGetir();
	void ismiDegistir(string yeniIsim);


private:


	string isim;

};