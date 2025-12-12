#include <iostream>
#include <list>

using namespace std;

void printList(list<int> l) {
	list<int>::iterator itr;
	for (itr = l.begin(); itr != l.end(); itr++) {
		cout << *itr << "   ";
	}
	cout << endl;
}

/*

int main() {

	list<int> lst;
	lst.push_back(5);
	lst.push_back(8);
	lst.push_front(3);
	printList(lst);

	//lst.pop_front();  ilk elemanı cıkarma
	//lst.pop_back(); son elemanı cıkarma
	list<int>::iterator it;
	it = lst.begin();
	it++;
	it++;
	lst.insert(it, 9);//iterator bosluklardaki adresi tutar begin olarak atarsan 3 olan ilk degerin onunu tutar +1 yaparsak 3 ile 5 arasını ve *itr olmazsa değer gostermez adres tutar.
	printList(lst);

	it = lst.begin();
	it++;
	lst.insert(it, 2, 7);
	printList(lst);

	it = lst.begin();
	it++;
	it++;
	lst.erase(it);
	printList(lst);

}*/