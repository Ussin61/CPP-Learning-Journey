#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
	fstream file;
	/*yazmak icin out
	file.open("e:\\test\\dosyaAdi.txt", ios::out | ios::binary | ios::app); // bu dosyayý belirtilen konumda yazma modunda boyle bir dosya varsa ac yoksa olustur 
	// binary mode de kullanmak icin ios::out | ios::binary yapýyoz artýk mp3 mp4 te yazabilir diger türlü sadece text yazabilir
	//biz ios::app kullanmazsak her calýstýrmada dosyayý yeniden yazar yani ikinci acýsta yazýyý deðiþirsen ilki silinir
	*/
	//yazma icin in
	file.open("e:\\test\\dosyaAdi.txt", ios::in | ios::binary);
	
	if (!file.is_open()) {
		cout << "dosya acilamiyor!!!";
	}
	else
	{
		string str;
		while (getline(file, str)) { // getline sadece ilk satýrý okur cýkar while ile okudugunda true olan getline kosulunu kullandýk.
			cout << str << endl;
		}

		//string str = "Hello world !";
		//file << str;  // file dosyaya cýktý verir
		file.close();
	}


	return 0;




}