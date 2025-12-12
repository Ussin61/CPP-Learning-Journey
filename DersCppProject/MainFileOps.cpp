#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
	fstream file;
	file.open("e:\\test\\dosyaAdi.txt", ios::out); // bu dosyayý belirtilen konumda yazma modunda boyle bir dosya varsa ac yoksa olustur 
	if (!file.is_open()) {
		cout << "dosya acilmaiyor!!!";
	}
	else
	{
		string str = "Merhaba C++ !";
		file << str;  // file dosyaya cýktý verir
		file.close();
	}


	return 0;




}