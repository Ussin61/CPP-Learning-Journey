#include <iostream>
#include <string>


using namespace std;

void kareHesapla(int dizi[],int size) {
	for (int i = 0; i < size; i++) {
		if (dizi[i] % 2 == 0) {
			dizi[i] *= dizi[i];
		}
	}
	for (int i = 0; i < size; i++) {
		cout << dizi[i] << " ";
	}
}

int main3() {
	int arr[] = { 2,7,12,14,19,20,21,23,25,29,32,34 };
	int size = sizeof(arr) / sizeof(arr[0]);
	kareHesapla(arr,size);
	return 0;
}