#include <iostream>
#include <iomanip>
#include <cmath>
#include <chrono>
#include <cctype>
#include <string>
#include "otomobil.h"
#include "Hayvan.h"
#include "Kedi.h"
#include "Kopek.h"
#include "Kus.h"

using namespace std;



int rastgeleSayiUret(int min, int max)
{
	int rastgeleSayi = min + (rand() % (max - min + 1));
	return rastgeleSayi;

}
struct ogrenci1 {
	int ogrenciNo = 0;
	string isim;
};
void bilgileriYazdir(ogrenci1 *ogr) {
	cout << ogr->ogrenciNo << "  " << ogr->isim;
}

struct ogrenci {
	int ogrenciNo = 0;
	string isim;
	double notOrtalama = 0;
};
//tek bir ogrenci icin durum yazdýrma fonksiyonuydu bu call by reference ile
void ogrenciDurumYazdir(ogrenci& ogr) {
	if (ogr.notOrtalama >= 50)
		cout << "Ogrenci " << ogr.isim << "  sinifi gecti!!!" << endl;
	else
		cout << "Ogrenci " << ogr.isim << "   sinifta kaldi" << endl ;
}
//tüm ogrenciler icin durum yazdýrma fonksiyonu
// bir fonksiyona dizi referansý gonderirken kendisi otomatik referansý alýr call by reference olur & bu olmadanda

void topluOgrenciDurumYazdirma(ogrenci ogr[],int size) {
	cout << "\n ogrenci durumlari \n ";
	for (int i = 0; i < size; i++) {
		if (ogr[i].notOrtalama >= 50)
			cout << "ogrenci " << ogr[i].isim << "  sinifi gecti!!!" << endl;
		else
			cout << "ogrenci " << ogr[i].isim << "  sinifta kaldi" << endl;


	}
}
   
int main()
{
	/*int sayi1, sayi2;
	cout << "baslangic degerini giriniz\n";
	cin >> sayi1;
	cout << "bitis degerini giriniz\n";
	cin >> sayi2;

	while (sayi1 <= sayi2)
	{
		if (sayi1 % 7 == 0)
		{
			cout << sayi1 << endl;
		}
		sayi1++;
	}*/
	/*int sifre = 1234;
	int input;
	int i = 0;

	do {
		cout << "lutfen sifreyi giriniz:  ";
		cin >> input;
		i++;
		
	} while (input != sifre && i <= 2);

	cout << "Giris hakkiniz 3 yanlistan dolayi bloklanmistir!!!";
	*/
	/*for (int i = 2; i <= 25; i = i + 2)     //isadece for loop icinde tanýmlý oluyor loop disinda cout yapamazsýn algýlamaz for ( index olusturma ve deger atama; kosul; arttýrým) i dýsarýda tanýmlý ise sadece i ye deger atarýz o da atandýysa bos kalýr ilk yer


	{
		cout << i << "\n";
	}*/

	/*int input;
	cout << " lutfen deger giriniz\n";
	cin >> input;
	int sonuc = 1;
	for (int i = input; i >= 1; i--)
		sonuc = sonuc * i;
	cout << input << " faktoriyelin ciktisi  " << sonuc << "  tur.";
	*/
	/*
	int input;
	cout << "lutfen bir sayi giriniz :\n";
	cin >> input;

	for (int i = 1; i <= input; i++) {
		for (int a = 1; a <= i; a++) {
			cout << i << " ";
		}
		cout << endl;
	
		}
		*/
	/*srand(time(0));

	int min, max;
	cout << "lutfen minimum degeri giriniz :";
	cin >> min;
	cout << "lutfen maximum degeri giriniz :";
	cin >> max;
	int sayi = rastgeleSayiUret(min, max);
	cout << min << "      ile    " << max << "   arasinda rastgele deger   " << sayi <<  "    dir";
	*/
	/*
	const int size = 4;
	double notlar[size];
	double ortalama = 0;
	for (int i = 0; i < size; i++) {
		cout << i+1 << ". sinav notunu giriniz :";
		cin >> notlar[i];
		ortalama += notlar[i];
	}
	ortalama = ortalama / size;
	cout << ortalama;
	*/
/*
	const int size = 4;
	double notlar[size];
	double yuzdeler[size] = { 0.15,0.15,0.30,0.40 };
	double ortalama = 0;
	for (int i = 0; i < size; i++) {
		cout << "lutfen  " << i + 1 << ". notu giriniz:";
		cin >> notlar[i];
		ortalama += notlar[i] * yuzdeler[i];
	}
	cout << "agirlikli toplama  " << ortalama;
	*/

	/*                                    ÇOK BOYUTLU DÝZÝLER
	int arr[3][2];
	int dizi[3][2];

	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 2; j++) {
			cout << "lutfen deger giriniz 1.dizi icim :";
			cin >> arr[i][j];
		}
		
	}
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 2; j++) {
			cout << "lutfen deger giriniz 2. dizi icin :";
			cin >> dizi[i][j];
		}
	}
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 2; j++) {
			cout << dizi[i][j] + arr[i][j] << "   ";
		}
		cout << endl;
	}
	*/
/*
const int size = 4;
int arr[size];
for (int i = 0; i < 4; i++) {
	cout << "lutfen  " << i + 1 << ". degeri giriniz:  ";
	cin >> arr[i];

}
for (int i = size- 1; i >= 0; i--)
		cout << arr[i] << "  ";

/*
* .substr
* size_t pos = yeni.find("guzel");
* if(pos != string::npos)
* .erase
* .insert
* .append
* .replace(0,4,"portakal") 0 dan 4. indexe kadar olan deðeri yazýlan degerle deðiþtirir.
*/
/*
int sayi;
cout << "lutfen bir sayi giriniz: ";
cin >> sayi;
chrono::steady_clock::time_point begin = std::chrono::steady_clock::now();
for (int i = 2; i <=sayi; i++)
{
	int sayac = 0;
	for (int j = 1; j <= i; j++) {
		if (i % j == 0){
			sayac++;
			if (sayac > 2)
				break;
		}
			
	}
	if (sayac == 2)
		cout << i << " ";
}
chrono::steady_clock::time_point end = std::chrono::steady_clock::now();
std::cout << "Time difference = " << std::chrono::duration_cast<std::chrono::microseconds>(end - begin).count() << "[us]" << std::endl;
	*/

/*                   ÇOKKKK ZORR
int sayac = 0;
int birlerB, onlarB, yuzlerB, binlerB;
for (int i = 1000; i < 10000; i++) {
	birlerB = i % 10;
	onlarB = (i/10) % 10;
	yuzlerB = (i/100) % 10;
	binlerB = i / 1000;
	if (birlerB != onlarB && birlerB != yuzlerB && birlerB != binlerB && onlarB != yuzlerB && onlarB != binlerB && yuzlerB != binlerB) {
				cout << i << " ,";
				sayac++;

		
	}
}
cout << endl << sayac;


*/
/*
for (int i = 20; i <= 40; i++) {
	cout << i << " sayisinin bolenleri: ";
	for (int j = 1; j <= i; j++) {
		if (i % j == 0) {
			cout << j << ", ";
		}

	}
	cout << endl;
}
*/
// Static kullandýgýmýz yerlerde program lifetime bellekte yer kaplar.  yani olusturulan deðiþken tekrar tekrar cagýrýlsa bile fonksiyon tarafýndan
//yinede ilk olusturuldugu konumdan cagýrýlýr. 0 a eþitlenerek olusturulan bir static int tekrar tekrar cagýrýldýgýnda en son deðerden devam eder
// local bir deðiþken olarak olur unutma 

/*try{
   if(bolen == 0)
      throw 99;
	  sonuc = bolunen / bolen;
	  cout << "sonuc: "<< sonuc;
	  }
	  catch (int hataKodu){
	  cout << "Bolen sayi 0 olmamali !" << endl;
	  }
	  eðer bir fonksiyonda bir deðiþkeni çaðýrýp deðiþtirirsek daha sonra bu fonksiyonu main methodda cagýrýrsak
	  ve yazdýrýrsak deðiþim etki etmez çünkü fonksiyon çagýrdýðý deðiþkenin sadece valuesini deðerini çagýrýr call by value
	  bu olmamasý icin yada aksini istediðimiz bir durumda void fonksiyonÝsmi(int& deger) diye olusturursak fonksiyonu
	  int& sayesinde deðiþkenin referansýný adresini cagýrmýs oluruz adresi üzerinde iþlem yaparýz. call by reference

*/
/*
const int size = 6;
int arr[size];
int tekSayaci = 0;
int ciftSayaci = 0;
for (int i = 0; i < size; i++) {
	cout << "lutfen " << i+1 << ". degeri giriniz: ";
	cin >> arr[i];
	if (arr[i] % 2 == 0) {
		ciftSayaci++;
	}
	else
		tekSayaci++;
 }
cout << "Cift sayi adedi : " << ciftSayaci << endl;
cout << "Tek sayi adedi : " << tekSayaci << endl;
*/
/*
const int size = 10;
int arr[size];
int sayac = 0;
int toplam = 0;
double ortalama = 0;
for (int i = 0; i < 10; i++) {
	cout << "lutfen 1 ile 100 arasinda girilecek 10 degerden " << i + 1 << ". degeri giriniz: ";
	cin >> arr[i];
	toplam += arr[i];
	if (arr[i] > 50) {
		sayac++;
	}
}
ortalama = static_cast<double>(toplam) / size;
cout << "girilen degerlerden " << sayac << " tanesi 50den buyuktur." << endl;
cout << "girilen degerlerin ortalamasý " << ortalama << "dýr";
*/
//cümle[i] ile string deðerlerini tek tek char türünden elde edicez ve ' ' tek týrnakla charla kýyaslamýs olucaz.
/*
cout << "lutfen bir cumle giriniz :";
string cumle;
getline(cin, cumle);
int kelimeSayisi = 1;
int sesli = 0;
int sessiz = 0;
for (size_t i = 0; i < cumle.length(); i++)
{
	char ch = tolower(cumle[i]);
	if (ch == ' ') {
		kelimeSayisi++;
	}else if (ch >='a' && ch <= 'z') {
		if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'u' || ch == 'o') {
			sesli++;
		}
		else {
			sessiz++;
		}
		
	}
	
}cout << kelimeSayisi << endl << sesli << endl << sessiz;
*/
/*
cout << "lutfen pozitif bir tam sayi giriniz:";
int girdi;
cin >> girdi;
int basamak = 0;
int toplam = 0;
while (girdi != 0) {
	toplam += girdi % 10;
	girdi /= 10;
	basamak++;
}

cout << toplam;
*/
/*
int arr[] = { 8, 12, 20 };

int* p;
p = arr;

*(p + 2) *= 2;

cout << *(p+2) << endl;
*/
/*
int x = 7;
int* p = &x;
int y = *p + 8;
int* z = &y;
int w = *z + 5;
cout << w;
*/
/*
int* p = new int;
*p = 5;

cout << *p << endl;
delete p;

p = NULL;

p = new int;
*p = 10;

cout << *p << endl;
delete p;
cout << *p << endl;
*/
/*
int n;
cin >> n;
int* p = new int[n];
for (int i = 0; i < n; i++) {
	cin >> p[i];
}
cout << p[n-4];
delete[] p;
*/
/*
int *p = new int(5); yaptýgýmýzda *p deðeri stack memoryde tutulur. cünkü *p degeride int x int y gibi bir deðiskendir. fakat onun tuttugu 
veri heap bellekte tutulur. Manuel silinmesi gerekir. new kullanýlarak olusturulan her memory heap memoryde olusturulmustur.

*/
/*
ogrenci ogrenciler[3];

for (int i = 0; i < 3; i++) {

	cout << "lutfen ogrenci no giriniz:  ";
	cin >> ogrenciler[i].ogrenciNo;
	cin.ignore();
	
	// yeni satýr karakterini temizlemek icin kullanýyoruz sonraki satýrda get line _ karakterini
	//temizler string olucak string o karakteride alýp hata verir yapmazsak ilk string alýncaksa gerek yok
	// get line kullanýcaz cünkü cin ali kaya girince ali yi alýr kayayý almaz
	
	cout << "lutfen ogrenci adi giriniz:  ";
	getline(cin, ogrenciler[i].isim);

	cout << "lutfen ogrenci not ortalamasi giriniz:  ";
	cin >> ogrenciler[i].notOrtalama;
}
cout << "\nOgrenci Listesi\n";
for (int i = 0; i < 3; i++) {
	cout << ogrenciler[i].ogrenciNo << " ";
	cout << ogrenciler[i].isim << " ";
	cout << ogrenciler[i].notOrtalama << " ";
	//ogrenciDurumYazdir(ogrenciler[i]);
}
topluOgrenciDurumYazdirma(ogrenciler, 3);
*/
/*
ogrenci ogrenci1 = { 101, "Huseyin Medik", 85.0 };
ogrenci* ptr = &ogrenci1;

cout << "ogrenci no  " << ptr->ogrenciNo;
*/
/*
ogrenci* ptr = new ogrenci;

cout << "ogrenci no:  ";
cin >> ptr->ogrenciNo;
cin.ignore();
cout << "ogrenci ismi:  ";
getline(cin, ptr->isim);
cout << " ogrenci ortalamasi:  ";
cin >> ptr->notOrtalama;
cout << "\n ogrenci bilgileri \n";
cout << ptr->ogrenciNo << "  "<< ptr->isim << " "<< ptr->notOrtalama;
delete ptr;
*/
/*
int sayi;
cout << "kac ogrenci sisteme girilecek:";
cin >> sayi;
cin.ignore();
ogrenci* ogrenciler = new ogrenci[sayi];
 
for (int i = 0; i < sayi; i++) {
	cout << "ogrenci ismi:  ";
	getline(cin, ogrenciler[i].isim);
	cout << "ogrenci numarasi: ";
	cin >> ogrenciler[i].ogrenciNo;
	cout << "ogrenci not ortalamasi: ";
	cin >> ogrenciler[i].notOrtalama;
	cin.ignore();
}
for (int i = 0; i < sayi; i++) {
	cout << "ogrenci ismi:  " << ogrenciler[i].isim << "  ogrenci numarasi :  " << ogrenciler[i].ogrenciNo << "  ogrenci ortalamasi :  " << ogrenciler[i].notOrtalama << endl;
}
delete ogrenciler;

*/
// OBject Oriented Programlama !!!!!!!!!!!!!!!!!!!!!!!!!!!

/* constructor oncesi
otomobil otomobil1;
otomobil1.renk= "siyah";
otomobil1.beygirGucu = 90;    Böyle tanýmlamak yerine construct yapýyoruz.
otomobil1.model = "Audi";
*/
/*
otomobil otomobil1("siyah", "mercedes", 135,4);
otomobil otomobil2("kirmizi", "ferrari", 235,4);

otomobil* p = new otomobil("sari", " bugatti", 300, 2);
cout << "bugattinin kapi sayisi:  " << *(p->pKapiSayisi);



otomobil1.ruhsatBilgileriniGoster();
otomobil2.ruhsatBilgileriniGoster();
p->ruhsatBilgileriniGoster();
cout << otomobil1.getOtomobilRenk() << endl;
otomobil1.setOtomobilRenk("bordo");
otomobil1.ruhsatBilgileriniGoster();
delete p;  // pointerler ile olusturulan sýnýflarý mutlaka isin bittiginde delete et!! diðer türlü olusturulan sýnýflar returnla oto destruct olur .
//sýnýflar pointer olabildigi gibi deðiþkenlerde olabilir. Hatta pointer olarak olusturulan sýnýflarýn icindeki deðiþkenlerde pointer olabilir.
*/       
/*
Hayvan h("kus");
h.ismiGetir();
h.ismiDegistir("aburik");
h.ismiGetir();
h.beslen();
h.uyu();
*/

Kedi tekir("Tekir");
tekir.beslen();
tekir.uyu();
tekir.fareYakala();

Kopek karabas("karabas");
karabas.havla();
karabas.beslen();
karabas.uyu();

Kus bulbul("bulbul");
bulbul.beslen();
bulbul.uc();
bulbul.uyu();

Kopek kopek("jack");
Kopek kopek2("jonny");
Kopek kopek3("behlul");
Kopek* kp = new Kopek("pamuk");

cout << Kopek::getKopekSayisi()<< endl;
delete kp;
cout << Kopek::getKopekSayisi()<< endl;

return 0;
}