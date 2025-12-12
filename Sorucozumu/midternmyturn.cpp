#include <iostream>
#include <string>
#include <map>


using namespace std;

class Kitap {
public:

	string kitapAdi;
	string yazarAdi;
	int rafNo;

	Kitap() {
		kitapAdi = "";
		yazarAdi = "";
		rafNo = 0;
	}
	Kitap(string k,string y, int no) : kitapAdi(k) , yazarAdi(y) , rafNo(no){}
	void yazdir()const {
		cout << endl << kitapAdi << " Adli kitabin yazar adi: " << yazarAdi << ", Raf numarasi: " << rafNo << endl;
	}
};
void kitapListele(map<int,Kitap>& ktphn) {
	if (ktphn.empty()) {
		cout << "Listelenecek kitap bulunamadi. Liste bos! \n";
	}
	else {
		for (const auto& it : ktphn) {
			it.second.yazdir();
		}
	}
}

int main() {
	map<int, Kitap> kutuphane;
	int secim;

	do
	{
		cout << "---- Kutuphane Yonetim Sistemi----" << endl;
		cout << " 1. Kitap Ekleme " << endl;
		cout << " 2. Kitap Bilgilerini Goruntuleme " << endl;
		cout << " 3. Kitap Silme " << endl;
		cout << " 4. Tum Kitaplari Listeleme " << endl;
		cout << " 5. Cikis " << endl;
		cout << "lutfen yapmak istediginiz islemi 1-5 arasinda seciniz... " << endl;
		cin >> secim;
		switch (secim) {
		case 1: {
			int ID;
			string kitap;
			string yazar;
			int no;
			cout << "Lutfen eklemek istediginiz kitabin ID bilgisini giriniz: ";
			cin >> ID;
			cin.ignore();
			cout << "Lutfen eklemek istediginiz kitabin adini giriniz: ";
			getline(cin, kitap);
			cout << "Lutfen eklemek istediginiz kitabin yazarinin adini giriniz: ";
			getline(cin, yazar);
			cout << "Lutfen eklemek istediginiz kitabin raf numarasini giriniz: ";
			cin >> no;
			kutuphane[ID] = Kitap(kitap, yazar, no);
			cout << " Kitap basariyla eklendii...\n";
			break;
		}
		case 2: {
			int kitapId;
			cout << "Bilgilerini goruntulemek istediginiz kitabin ID bilgisini giriniz:";
			cin >> kitapId;
			const auto& it = kutuphane.find(kitapId);
			if (it != kutuphane.end()) {
				it->second.yazdir();
			}
			else {
				cout << "Kitap bulunamadi!" << endl;
			}
			break;
		}
		case 3: {
			int kitapId;
			cout << "Bilgilerini goruntulemek istediginiz kitabin ID bilgisini giriniz:";
			cin >> kitapId;
			if (kutuphane.erase(kitapId)) {
				cout << "Ýslem basariyla gerceklesmistir!" << endl;
			}
			else {
				cout << "Girilen ID ile kayitli bir kitap bulunamadi!" << endl;
			}
			break;
		}
		case 4: {
			kitapListele(kutuphane);
			break;
		}
		case 5:
			cout << "Cikis yapildi...";
			break;
		default:
			cout << "\n Gecersiz bir secim yaptiniz lutfen 1-5 arasinda bir deger giriniz!\n ";
		}
	} while (secim!=5);

}