#include <iostream>
#include <map>
#include <string>

using namespace std;
/*
int main() {
	map<int, float> mOgrenciNotlari; // map icindeki siralamanýn kucukten buyuge degilde büyükten kucuge sýralanmasý icin map<int,float, greater<int>> seklinde yazmak gerek
//default olarak less olarak kabul eder
	mOgrenciNotlari[101] = 85.5;
	mOgrenciNotlari[102] = 90.3;
	mOgrenciNotlari[103] = 78.8;

	mOgrenciNotlari.insert({ 100,92.4 });

	for (const auto& ogrenci : mOgrenciNotlari) {
		cout << " Ogrenci No: " << ogrenci.first << ", Not Ortalamasi: " << ogrenci.second << endl;
	}

	int arananOgrenciNo = 105;
	if (mOgrenciNotlari.find(arananOgrenciNo) != mOgrenciNotlari.end()) {
		cout << endl << arananOgrenciNo << " numarali ogrencinin not ortalamasi: " << mOgrenciNotlari[arananOgrenciNo] << endl;
	}
	else {
		cout << " Aranan ogrenci map icinde bulunamadi!!!" << endl;
	}

	mOgrenciNotlari.erase(102);
	cout << " 102 numarali ogrenci silindi!!!" << endl;
	return 0;
}*/