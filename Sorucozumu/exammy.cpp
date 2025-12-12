#include <iostream>
#include <vector>
#include <string>

using namespace std;
/*
class Personel {
private:
	int personelNo;
	string isim;
	string kadro;
public:
	Personel(int no, string ad, string poz) : personelNo(no) , isim(ad) , kadro(poz){}

	void yazdir() const {
		cout << "Personel No: " << personelNo << ", Personel Ismi: " << isim << ", Personel pozisyonu:  " << kadro << endl;
	}
	void setPersonelNo(int n) {
		personelNo = n;
	}
	void setIsim(string i) {
		isim = i;
	}
	void setKadro(string k) {
		kadro = k;
	}
	int getPersonelNo()const {
		return personelNo;
	}
	string getIsim()const {
		return isim;
	}
	string getKadro()const {
		return kadro;
	}
};
void personelEkle(vector<Personel>& vPersonel) {
	int no;
	string isim;
	string kadro;
	cout << "Lutfen Personel No giriniz: ";
	cin >> no;
	cin.ignore();

	cout << "Lutfen Personel Ad Soyadi giriniz: ";
	getline(cin, isim);

	cout << "Lutfen Personel Pozisyonunu giriniz: ";
	getline(cin, kadro);
	vPersonel.emplace_back(no, isim, kadro);
	cout << "Personel Basariyla Eklenmiþtir...\n";

}
void personelListele(const vector<Personel>& vPersonel) {
	if (vPersonel.empty()) {
		cout << "\n Listeleme yapilamiyor. Personel Listesi Bos.\n";
		return;
	}
	for (const auto& prsn : vPersonel) {
		prsn.yazdir();
	}
}
void personelAra(const vector<Personel>& vPersonel) {
	int no;
	cout << "Lutfen arama yapmak istediginiz personelin numarasini giriniz: ";
	cin >> no;
	for (const Personel& prsn : vPersonel) {
		if (prsn.getPersonelNo() == no) {
			prsn.yazdir();
			return;
		}
	}
	cout << "\n Gecersiz numara girdiniz!!!\n";
}
void personelSil(vector<Personel>& vPersonel) {
	int no;
	cout << "\n Lutfen silmek istediginiz personelin numarasini giriniz: ";
	cin >> no;
	for (auto it = vPersonel.begin(); it != vPersonel.end(); it++) {
		if (it->getPersonelNo() == no) {
			vPersonel.erase(it);
			cout << "Personel Basariyla Silinmistir!!\n";
			return;
		}
	}
	cout << "Gecersiz Personel Numarasi girdiniz!!!\n";
}

int main() {
	vector<Personel> Personeller;
	int secim;
	
	do {
		cout << "---- Personel Yonetim Sistemi ----" << endl;
		cout << "1. Personel Ekle" << endl;
		cout << "2. Personel Listele" << endl;
		cout << "3. Personel Ara" << endl;
		cout << "4. Personel Sil" << endl;
		cout << "5. Cikis" << endl;
		cout << "Lutfen 1-5 arasi bir deger giriniz:\n";
		cin >> secim;
		switch (secim) {
		case 1:
			personelEkle(Personeller);
			break;
		case 2:
			personelListele(Personeller);
			break;
		case 3:
			personelAra(Personeller);
			break;
		case 4:
			personelSil(Personeller);
			break;
		case 5:
			cout << "Programdan cikis yapilmistir...";
			break;
		default:
			cout <<"Gecersiz deger girilmistir. Lutfen 1-5 arasi bir deger giriniz! \n";
		}
	} while (secim != 5);
	return 0;
}*/