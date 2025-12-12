#include <iostream>
#include <cmath>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

class Personel {
private:
	int personelNo;
	string isim;
	string kadro;
public:
	Personel(int no, string ad, string poz) : personelNo(no), isim(ad), kadro(poz) {}
	void print() const {
		cout << "Personel no: " << personelNo << ", Personel Adi: " << isim << ", Personel Pozisyonu: " << kadro << endl;
	}
	void setPersonelNo(int num) {
		personelNo = num;
	}
	void setIsim(string adi) {
		isim = adi;
	}
	void setKadro(string kad) {
		kadro = kad;
	}
	int  getPersonelNo() const {
		return personelNo;
	}
	string getIsim() const {
		return isim;
	}
	string getKadro()const {
		return kadro;
	}

};
/*
int main1(){

	vector<Personel> vSirket;
	int secim;
	cout << "----Personel Yonetim Sistemi----" << endl;
	do
	{
		cout << "1. Personel Ekle " << endl;
		cout << "2. Personel Listele " << endl;
		cout << "3. Personel Ara " << endl;
		cout << "4. Personel Sil " << endl;
		cout << "5. Cikis " << endl;
		cout << "Lutfen seciminizi yapiniz: " << endl;
		cin >> secim;
		switch (secim)
		{
		case 1:
		{
			int no;
			string isim, kadro;
			cout << "Lutfen personel no giriniz: " << endl;
			cin >> no;
			cin.ignore();
			cout << "Lutfen personel adi giriniz: " << endl;
			getline(cin, isim);
			cout << "Lutfen personel kadro giriniz: " << endl;
			getline(cin, kadro);
			vSirket.push_back(Personel(no, isim, kadro));
			break;
		}
		case 2:{
			if (!(vSirket.empty()))
				for (const auto& i : vSirket) {
					i.print();
				}
			else {
				cout << "Listeleme yapilamadi.Liste Bos!!" << endl;
			}
			break;
		}
		case 3:
		{
			int no;
			cout << "Lutfen aramak istediginiz Personel No giriniz: " << endl;
			cin >> no;
			for (const auto& i : vSirket) {
				if (i.getPersonelNo() == no) {
					i.print();
				}
				else {
					cout << "Aranan kisi bulunamadi" << endl;
				}
			}
			break;
		} 
		case 4:
		{
			int no;
			cout << "Lutfen silmek istediginiz Personel No giriniz: " << endl;
			cin >> no;
			for (auto it = vSirket.begin(); it != vSirket.end(); it++) {
				if (it->getPersonelNo() == no) {
					vSirket.erase(it);
					break;
				}
				else {
					cout << "Boyle bir kisi bulunamadý " << endl;
				}
			}
			break;
		}
		case 5:
			cout << "sistemden cikis yapilmistir" << endl;
			break;
			
		default:
			cout << "yanlis tercih yaptiniz!!" << endl;
			break;
		}

	} while (secim!=5);


	return 0;
}*/