#include <iostream>
#include <vector>

using namespace std;
/*
 int main() {
	vector<int> vNumbers;
	vNumbers.push_back(10);
	vNumbers.push_back(20);
	vNumbers.push_back(30);

	cout << vNumbers.size() << endl;

	for (size_t i = 0; i < vNumbers.size(); i++) { // int yada size_t size fonksiyonu size_t olarak tanýmlý üzerine gel bak int -2 milyardan +2 ye size_t ise 0 dan 4milyara sadece pozitif sayý kucukse int 
		cout << vNumbers[i] << endl;
		cout << vNumbers.at(i) << endl;
	}

	// vektorlerde araya ekleme

	vNumbers.insert(vNumbers.begin() + 1, 15); // ikinci pozisyona 15 ekledik
	for (int& num : vNumbers) { 
		cout << num << "  ";
	}
	// dongudeki elemanlar dongu esnasýnda degiskene atanýr. dongu icinde yapýlan deðiþimler elemanlarý etkilemez eger & kullanmazsak kullanýrsak dongudeki deðiþimler elemanlarý etkiler
	// cunku & kullanýmý ile bellekte yeni bir konumda num deðiþkeni tutmayýp vectorün konumunu tutar o konumda deðiþiklik yaparýz boylece ana vector deðiþir
	// const int& num oldugunda ise elemanlarýn deðiþtirilmesini istemedigimizde yapýyoruz dongu icinde o elemanlara dokunulamýyor & olmazsa kopyalama olur iþlem cok hýzlý olmaz
	cout << endl;


	//EN SONDAKÝ ELEMANI SÝLME 
	
	vNumbers.pop_back();
	for (int& num : vNumbers) {
		cout << num << "  ";
	}
	*/
	// BELÝRLÝ BÝR ELEMANI SÝLME
	/*
	vNumbers.erase(vNumbers.begin() + 1); // ikinci elemaný silme
	for (int& num : vNumbers) {
		cout << num << "  ";
	}
	*/
	

	//   VEKTÖRÜ TEMÝZLEME
	/*
	vNumbers.clear();
	for (int& num : vNumbers) {
		cout << num << "  ";
	}
	cout << vNumbers.size();
	// clear ederken memoryde tuttugu bloklar duruyor sadece icindeki veriler siliniyor
	*/
	
	//	BÝR VEKTORU BAÞLANGIC DEÐERLERÝYLE DOLDURMA
	/*
	vector<int> myVector(5, 42);
	for (int& num : myVector) {
		cout << num << "  ";
	}
	*/

	//ornek 2 class lar ile
	// vektorlerde araya eleman ekleme eleman silme maliyetli iþlemler bunlar icin list önerilir
	/*
	vector<string> vCars = { "toyota", "audi","bmw","skoda" };
	vCars.push_back("seat");
	for (const string& car : vCars) { // for dongusunun bir diðer kullaným türü referans kullanmaya ozen goster 
		cout << car << "  ";
	}
	
	return 0;
}
*/