#pragma once
#include "Hayvan.h"

class Kopek : public Hayvan {
public:
	Kopek(string ad);
	~Kopek();
	
	void havla();
	static int getKopekSayisi() {
		return kopekSayisi;
	}
	/*static methodlarýn icerigini h dosyasýnda tanýmlýyoruz ama icinde static deðiþken dondurmuyorsa cpp de de tanýmlayabiliriz.
	OOP'de static metot nedir?
		Bir static metot:

	Sýnýfa aittir, nesneye deðil

		O sýnýftan bir nesne(object) oluþturmadan doðrudan sýnýf üzerinden çaðrýlýr
		*/
private:

	static int kopekSayisi; // sýnýflarda olusturulan static degiskenleri direkt 0 diye atayamýyoz
	// ilgili cpp de construct oncesi tanýmlýyoruz int Kopek::kopekSayisi = 0; diye 
};
