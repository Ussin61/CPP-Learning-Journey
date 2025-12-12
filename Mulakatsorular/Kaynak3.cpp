#include <iostream>
#include <string>
#include <map>

using namespace std;

class Kitap {
public:
	string kitapAdi;
	string yazarAdi;
	int rafNo=0;
	Kitap() {}
	Kitap(string KtpAdi, string yzrAdi, int no) : kitapAdi(KtpAdi), yazarAdi(yzrAdi), rafNo(no) {}

};

void kitapEkle(map<int,Kitap>& map) {
	int Id, rafno;
	string ad, isim;
	cout << "Lutfen ID giriniz: " << endl;
	cin >> Id;
	cout << "Lutfen rafno giriniz: " << endl;
	cin >> rafno;
	cin.ignore();
	cout << "Lutfen yazar ismi giriniz: " << endl;
	getline(cin, ad);
	cout << "Lutfen kitap ismi giriniz: " << endl;
	getline(cin, isim);
	map[Id] = Kitap(isim, ad, rafno);
}
void bilgiGoruntuleme(map<int, Kitap>& map) {
	int Id;
	cout << "Lutfen aramak istediginiz kitap Id giriniz: " << endl;
	cin >> Id;
	if (map.find(Id) != map.end()) {
		cout << "Kitap Ismi: " << map[Id].kitapAdi << ", Yazar Adi: " << map[Id].yazarAdi << ", raf No: " << map[Id].rafNo << endl;
	}
	else {
		cout << "Aranan Id ile ilgili bir kitap bulunamadi!!" << endl;
	}
}
void kitapSilme(map<int, Kitap>& map) { 
	int Id;
	cout << "Lutfen silmek istediginiz kitap Id giriniz: " << endl;
	cin >> Id;
	if (map.find(Id) != map.end()) { //map.erase(Id) dersek if icinde eger silinirse 1 true doner silinemezse id bulunamazsa 0 false doner bu kullanýmda iyi
		map.erase(Id);
		cout << "Silme islemi basariyla tamamlanmistir." << endl;
	}
	else {
		cout << "Aranan Id ile ilgili bir kitap bulunamadi!!" << endl;
	}
}
void kitaplikListeleme(map<int, Kitap>& map) {
	if (map.empty()) {
		cout << "Liste Bos. Listeleme Yapilamiyor!!! \n";
	}
	else {
		cout << "****Kitapliktaki Kitaplar****" << endl;
		for (const auto& i : map) {
			cout << "Kitap Ismi: " << i.second.kitapAdi << ", Yazar Adi: " << i.second.yazarAdi << ", raf No: " << i.second.rafNo << endl;
		}
	}
}

int main2() {
	map<int, Kitap> mKitaplik;
	int secim;
	cout << "----Kutuphane Yonetim Sistemi----" << endl;
	
	do
	{
		cout << "1. Kitap Ekleme " << endl;
		cout << "2. Kitap Bilgilerini Goruntuleme " << endl;
		cout << "3. Kitap Silme " << endl;
		cout << "4. Tum Kitaplari Listele " << endl;
		cout << "5. Cikis " << endl;
		cout << "Lutfen seciminizi yapiniz: " << endl;
		cin >> secim;
		switch (secim)
		{
		case 1: 
			kitapEkle(mKitaplik);
			  break;
		case 2: {
			bilgiGoruntuleme(mKitaplik);
			break;
		}

		case 3: {
			kitapSilme(mKitaplik);
			break;
		}
		case 4: {
			kitaplikListeleme(mKitaplik);
			break;
		}
		case 5: {
			cout << "Sistemden Cikis Yapilmistir!!!";
			break;
		}
		default:
			cout << "Yanlis islem sectiniz. Tekrar deneyiniz!!!" << endl;
			break;
		}
	} while (secim!=5);
	return 0;
}