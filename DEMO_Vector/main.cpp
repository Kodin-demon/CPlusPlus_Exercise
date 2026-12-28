#include <iostream>
#include <vector>
#include <random>
#include <algorithm>
#include <conio.h>
using namespace std;

int main() 
{
	//Zufallszahl Generator
	random_device rd;
	mt19937 gen(rd());
	uniform_int_distribution<>dist(1, 100);

	int anz = 10;
	int searchVal = 0;

	//Container Vektor
	vector<int> vNumbers(anz);

	//Iterator deklarieren
	vector<int>::iterator it;

	cout << "Vector size:\t\t" << vNumbers.size() << "\nVector kapacity:\t" << vNumbers.capacity() << endl;

	//Vector mit Zufallszahlen fühlen
	for (int i = 0; i < anz; i++) {
		vNumbers[i] = dist(gen);
	}

	//Zahlen unsortiert ausgeben
	cout << "\nUnsorted numbers:\t";
	for (int i = 0; i < anz; i++) {
		cout << vNumbers[i] << " ";
	}

	//Zahlen sortiert ausgeben
	cout << "\nSorted numbers:\t\t";
	sort(vNumbers.begin(), vNumbers.end());
	for (it = vNumbers.begin(); it != vNumbers.end(); it++) {
		//Derefenzierung Iterator
		cout << *it << " ";
	}

	cout << "\n\nNach welche Zahl suchen wir: "; cin >> searchVal;

	//Suche
	it = find(vNumbers.begin(), vNumbers.end(), searchVal);
	if (it != vNumbers.end()) {
		cout << "\nThe number " << searchVal << " IS in container." << endl;
	}
	else {
		cout << "\nThe number " << searchVal << " is NOT in container." << endl;
	}

	return 0;

}