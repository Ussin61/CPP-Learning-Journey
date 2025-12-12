#include <iostream>
#include <string>
#include <vector>

using namespace std;
/*
class Personel {
private:
	int personelNO;
	string isim;
	string kadro;
public:
	Personel(int no, string ad, string poz) : personelNO(no), isim(ad), kadro(poz) {}
	
	void yazdir()const {
		cout << "Personel No: " << personelNO << ", Isim: " << isim << ", Kadro: " << kadro << endl;
	}
	int getPersonelNo()const {
		return personelNO;
	}
	string getIsim() const{
		return isim;
	}
	string getKadro() const{
		return kadro;
	}
	void setPersonelNo(int no) {
		personelNO = no;
	}
	void setIsim(string ad) {
		isim = ad;
	}
	void setKadro(string poz) {
		kadro = poz;
	}

};

void personelEkle(vector<Personel>& vPrsn) {
	int no;
	string isim;
	string kadro;
	cout << "Personel No giriniz: ";
	cin >> no;
	cin.ignore();
	cout << " Personel Ad Soyadi Giriniz: ";
	getline(cin, isim);
	cout << " Personel Kadro Giriniz: ";
	getline(cin, kadro);
	vPrsn.emplace_back(no, isim, kadro);
	cout << " Personel Basariyla Eklenmistir...\n";
}

void personelListele(vector<Personel>& vPrsn) {
	if (vPrsn.empty()) {
		cout << " \nListe Bos. Lutfen baska bir islem deneyiniz!!!\n";
		return;
	}
	for (const auto& prs : vPrsn) {
		prs.yazdir();
	}
}

void personelAra(const vector<Personel>& vPrsn) {
	int no;
	cout << " Lutfen Aramak Istediginz Personelin Numarasini giriniz: ";
	cin >> no;
	for (const auto& prsn : vPrsn) {
		if (prsn.getPersonelNo() == no) {
			prsn.yazdir();
			cout << "\n Personel Bilgileri Yazdiriliyor...\n";
			return;
		}
		
	}
	cout << " Gecersiz No Girdiniz!!!\n";
}

void personelSil(vector<Personel>& vPrsn) {
	int no;
	cout << " Lutfen Silmek Istediginz Personelin Numarasini giriniz: ";
	cin >> no;
	for (auto it = vPrsn.begin(); it != vPrsn.end(); it++) {
		if (it->getPersonelNo() == no) {
			vPrsn.erase(it);
			cout << "Personel Basariyla Silinmistir!!\n";
			return;
		}
	}
	cout << "Girdiginiz numaraya sahip bir personel bulunamadi!!!\n";
}

int main() {

	vector<Personel> Personeller;
	int secim;

	do
	{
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
			cout << "Sistemden cikis yapiliyor...";
			break;
		default:
			cout << "Gecersiz deger girilmistir. Lutfen 1-5 arasi bir deger giriniz! \n";
		}

	} while (secim !=5);





	return 0;
}*/