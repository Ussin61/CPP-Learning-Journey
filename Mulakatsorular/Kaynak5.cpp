#include <iostream>
#include <string>


using namespace std;

int main4() {
	int size;
	cout << "girmek istediginiz deger sayisi: " << endl;
	cin >> size;
	int* dizi = new int[size];
	for (int i = 0; i < size; i++) {
		cin >> dizi[i];
	}
	for (int i = size - 1; i >= 0; i--) {
		cout << dizi[i] << " ";
	}
	delete[] dizi;
	return 0;
}