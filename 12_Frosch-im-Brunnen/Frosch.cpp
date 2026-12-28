/*
Project:	12_Frosch-im-Brunnen
Author:		Konstantin Nikonorov
Erstellt am:18.12.2025
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <conio.h>
using namespace std;

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	int HKlettern = 0, HAbrutschen = 0, HBrunnen = 0, Tage = 0;
	char spiel = 0;

	do {
		Tage = 0; cout << "\033[1J\033[3J\033[H";
		//Eingabe
		
		cout << "\nTiefe des Brunnens: "; cin >> HBrunnen;
		do {
			cout << "\nAufstieg am Tag: "; cin >> HKlettern;
			cout << "\nAbrutschen in der Nacht: "; cin >> HAbrutschen;
			if (HAbrutschen >= HKlettern) {
				cout << "\nDer Frosch wird nie raus kommen!\n"<< "Aufstieg soll groesser sein oder Abrutschen soll kleiner sein." << endl;
			}
		} while (HAbrutschen >= HKlettern);
		
		//Verarbeitung

		for (;;Tage++) {
			HBrunnen -= HKlettern;
			if (HBrunnen <= 0) {
				Tage++;
				break;
			}
			HBrunnen += HAbrutschen;
		}

		//Ausgabe

		cout << "\n\nDer Frosch kommt am " << Tage << ". Tag aus dem Brunnen heraus.\n" << endl;

		cout << "Nochmal? [J]a / [N]ein >>> "; spiel = _getch();

	} while (spiel == 'j' || spiel == 'J');

	return 0;
}