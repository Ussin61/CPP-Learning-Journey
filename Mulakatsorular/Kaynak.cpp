#include <iostream>
using namespace std;
/*
void diziKaresi(int arr[], int elemanSayisi) {
	for (int i = 0; i < elemanSayisi; i++) {
		if (arr[i] % 2 == 0) {
			arr[i] *= arr[i];
		}
	}
}
class banka {
private:
	string hesapAdi;
	int hesapNo;
	double bakiye;
public:
	banka(string ad, int no, double para = 0) : hesapAdi(ad), hesapNo(no), bakiye(para) {}

	void bilgiYazdir() {
		cout << "Hesap Adi: " << hesapAdi << ", Hesap No: " << hesapNo << ", Hesap Bakiyesi: " << bakiye << endl;
	}
	void paraCekme(double miktar) {
		if (bakiye - miktar >= 0) {
			bakiye -= miktar;
		}
		else
		{
			throw std::exception("Yetersiz Bakiye!!!");
		}
		
	}
	void paraYatirma(double miktar) {
		bakiye += miktar;
	}
};

int main() {
	
	
	int x = 1;

	do
	{
		x++;
		cout << "*";
	} while (x++ < 5);
	cout << endl << "x: " << x << endl;
	*/
	
	/*
	int x = 1;

	do
	{
		x++;
		cout << "*";
	} while (++x < 5);

	cout << endl << "x: " << x << endl;
	
	*/
	/*
	int x = 3;
	int y = 7;
	int* p1;
	int* p2;

	p1 = &x;
	p2 = &y;

	y = y + 3;
	*p1 = *p1 * 3;
	*p1 = *p2 * *p1;
	cout << *p1;

	cout << endl;
	
	*/

	/*
	int dizi[] = { 2,7,12,1,3,45,7,6,8,10,18 };
	int elemanSayisi;
	elemanSayisi = sizeof(dizi) / sizeof(dizi[0]);
	diziKaresi(dizi,elemanSayisi);

	for (int i = 0; i < elemanSayisi; i++) {
		cout << dizi[i] << ", ";
	}
	*/
	/*
	int n;
	cin >> n;
	int* arr = new int[n];
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	for (int i = n - 1; i >= 0; i--) {
		cout << arr[i] << " ";
	}
	delete[] arr;
	*/
/*
	banka ali("Ali Kayahan", 172123, 250.75);
	banka berna("Berna Ozan", 174153, 0);


	ali.paraYatirma(200);
	try
	{
		ali.paraCekme(100);
	}
	catch (const std::exception& e)
	{
		cout << e.what() << endl;
	}
	
	
	ali.bilgiYazdir();

	try
	{
		berna.paraCekme(100);
	}
	catch (const std::exception& e)
	{
		cout << e.what() << endl;
	}

	berna.bilgiYazdir();


	cout << endl;
	return 0;
}
*/