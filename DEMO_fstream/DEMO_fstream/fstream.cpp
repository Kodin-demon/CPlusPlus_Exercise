#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() 
{
	string newName, Name;
	int newTel = 0, Tel;
	ofstream save; //Schreibender Zugriff
	ifstream load; //Lesender Zugriff

	cout << "Name:\t"; cin >> newName;
	cout << "Telefon:\t"; cin >> newTel;

	//Datei Speichern
	save.open("test.txt", ios::out | ios::_Nocreate);
	if (!save) {
		cout << "\nDatei kann nicht geöffnet werden!\n\n";
		return 0;
	}
	save << newName << endl << newTel << endl;
	save.close();
	//Datei lesen
	load.open("test.txt", ios::in);
	if (!load) {
		cout << "\nDatei kann nicht geöffnet werden!\n\n";
		return 0;
	}
	load >> Name;
	load >> Tel;
	load.close();

	cout << "Kontrolle: \n" << "Name: " << Name << "\nTel: " << Tel << endl;

	return 0;
}