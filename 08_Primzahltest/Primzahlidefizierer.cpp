/*
Project:	08_Primzahltest
Author:		Konstantin Nikonorov
Erstellt am:27.11.2025
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
using namespace std;

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	int Zahl=0, Teiler = 2, Primzahl = 0;
	char YN = 0;
	
	do {
		Teiler = 2,
		Primzahl = 0;
		YN = 0;
		
		//Eingabe
		cout << "Primzahltest:\n" << "Geben Sie bitte ein Zahl\n" << "Programmergebniss nach Eingabe [0] >> ";
		do {
			while (!(cin >> Zahl)) {
				cout << "Falsche Eingabe, probier nochmal: ";
				cin.clear();
				cin.ignore(10000, '\n');
			}
			if (Zahl < 2) {
				cout << "Falsche Eingabe, bitte keine 0,1 oder negativen Zahlen eingeben!\n\n"
					<< "Geben Sie bitte ein Zahl\n" << "Programmergebniss nach Eingabe [0] >> ";
			}
		} while (Zahl < 2);

		//Verarbeitung
		for (; Teiler < Zahl; Teiler++) {
			if (Zahl % Teiler == 0) {
				Primzahl = Teiler;
				break;
			}

		}

		//Ausgabe
		if (Primzahl > 1) {
			cout << Zahl << " ist KEINE Primazahl! " << " Teiler: " << Teiler << endl;
		}
		else {
			cout << Zahl << " ist EINE Primazahl!";
		}
		cout << "\n\nHochmal probieren? [J/N] ";
		cin >> YN;
	} while (YN == 'j' || YN == 'J');

	return 0;
}