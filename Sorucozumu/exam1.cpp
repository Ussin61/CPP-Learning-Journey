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
	Personel(int no, string adsoyad, string pozisyon) : personelNo(no), isim(adsoyad), kadro(pozisyon){}
	void print()const {
		cout << "Personel No: " << personelNo << ", Isim: " << isim << ", Kadro: " << kadro << endl;
	}
	int getpersonelNo() const {
		return personelNo;
	}
	void setPersonelNo(int a) {
		personelNo = a;
	}
	string getIsim() const{
		return isim;
	}
	void setIsim(string a) {
		isim = a;
	}
	string getKadro() const{
		return kadro;
	}
	void setKadro(string a) {
		kadro = a;
	}

};

void personelEkle(vector<Personel>& Vprsn){ 
	int no;
	string isim;
	string kadro;

	cout << "PersonelNo giriniz... ";
	cin >> no;
	cin.ignore();
	
	cout << "Ad Soyad giriniz... ";
	getline(cin, isim);
	
	cout << "Kadro giriniz... ";
	getline(cin,kadro);
	
	//Vprsn.push_back(Personel(no, isim, kadro));   boyle olunca personel nesnesi dýsarda olusturulup vector icine kopyalanýyor maliyetli oluyor
	Vprsn.emplace_back(no, isim, kadro);  // boyle yapýnca direkt vectorun icinde olusturuyor nesneyi performans avantajý var intlerden olusan vektorde fark etmez ama classlardan(objelerden) olusuyorsa fark eder
	cout << "Personel basariyla eklendi.\n";
}

void personelListele(const vector<Personel>& vPrsn) {
	if (vPrsn.empty()) {
		cout << "Liste bos\n";
		return;
	}
	cout << "Personel Listeleniyor...\n";
	for (const Personel& p : vPrsn) {
		p.print();
	}
}

void personelAra(const vector<Personel>& vPrsn) {
	int no;
	cout << "Lutfen aranacak Personel No giriniz: ";
	cin >> no;

	for (const Personel& prsn : vPrsn) {
		if (prsn.getpersonelNo() == no) {
		prsn.print();
		return;
		}
	}
	cout << " Gecersiz Personel No girdiniz!!! \n";
}

void personelSil(vector<Personel>& Vprsn) {
	int no;
	cout << " Silmek istediginiz Personelin numarasini giriniz: ";
	cin >> no;
	for (auto it = Vprsn.begin(); it != Vprsn.end(); it++) {
		if (it->getpersonelNo() == no) {
			Vprsn.erase(it);
			cout << "Personel basariyla silindi...\n";
			return;
		}
		
	}
	cout << " Gecersiz Personel No girdiniz!!! \n";

}

int main() {
	vector<Personel> vPersoneller;
	int secim;

	do {
		cout << "\n --Personel Yonetim Sistemi-- \n";
		cout << "1. Personel Ekle\n";
		cout << "2. Personel Listele\n";
		cout << "3. Personel Ara\n";
		cout << "4. Personel Sil\n";
		cout << "5. Cikis\n";
		cout << "Lutfen secim yapiniz: ";
		cin >> secim;
		switch (secim) {
		case 1:
			personelEkle(vPersoneller);
			break;
		case 2:
			personelListele(vPersoneller);
			break;
		case 3:
			personelAra(vPersoneller);
			break;
		case 4:
			personelSil(vPersoneller);
			break;
		case 5:
			cout << "Programdan cikiliyor...\n";
			break;
		default:
			cout << "Gecersiz secim, lutfen 1-5 arasi secim yapiniz! \n ";
		}
	



	} while (secim != 5);
 
}*/