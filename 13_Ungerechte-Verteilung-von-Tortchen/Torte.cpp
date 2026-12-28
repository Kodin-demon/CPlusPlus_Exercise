/*
Project:	13_Ungerechte-Verteilung-von-Tortchen
Author:		Konstantin Nikonorov
Erstellt am:18.12.2025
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

	int Gaeste = 0, Guenstlinge = 0,SGaeste = 0, Toertchen = 0;
	char janein = 0;

	do {
		//Eingabe

		cout << "Ungerechte Verteilung von Törtchen\n";
		do {
			cout << "\nAnzahl von Gäste: "; cin >> Gaeste;
			if (Gaeste == 0) {
				cout << "Fehler, Anzahl von Gäste darf nicht Null sein\n\n";
				continue;
			}
			if (Gaeste < 0) {
				cout << "Fehler, Anzahl von Gäste darf nicht negativ sein\n\n";
			}
		} while (Gaeste < 1);
		do {
			cout << "\nAnzahl von Törtchen: "; cin >> Toertchen;
			if (Toertchen == 0) {
				cout << "Fehler, Anzahl von Törtchen darf nicht Null sein\n\n";
				continue;
			}
			if (Toertchen < 0) {
				cout << "Fehler, Anzahl von Törtchen darf nicht negativ sein\n\n";
				continue;
			}
			if (Toertchen < Gaeste * 3 || Toertchen > Gaeste * 4) {
				cout << "Fehler, Anzahl von Törtchen muss min. 3 mal größer als Anzahl von Gäste, \n";
				cout << "und darf höchstens 4 mal größer als Anzahl von Gäste sein\n\n";
			}
		} while (Toertchen < 1 || Toertchen < Gaeste * 3 || Toertchen > Gaeste * 4);

		//Verarbeitung

		/*
		if (Toertchen == Gaeste * 3) {
			SGaeste = Gaeste;
			Toertchen = 0;
		}
		if (Toertchen == Gaeste * 4) {
			Guenstlinge = Gaeste;
			Toertchen = 0;
		}
		*/
		

		for (;Toertchen != 0; Toertchen -= 4, Guenstlinge += 1) {
			if (Toertchen % 3 == 0 && Toertchen / 3 == Gaeste - Guenstlinge) {
				SGaeste = Gaeste - Guenstlinge;
				break;
			}			
		}

		//Ausgabe

		cout << "\n\nZahl der Günstlinge: \t" << Guenstlinge << endl;
		cout << "Zahl der anderen Gäste: " << SGaeste << endl;

		cout << "\nProbe: \n" << Guenstlinge << " Günstlinge zu je 4 Törtchen = " << Guenstlinge * 4 << " Törtchen\n";
		cout << SGaeste << " sonst. Gäste zu je 3 Törtchen = " << SGaeste * 3 << " Törtchen\n" << endl;
		cout << "Gesamtanzahl der Törtchen: \t" << "= " << SGaeste * 3 + Guenstlinge * 4 << " Törtchen";

	} while (janein == 'J'|| janein == 'j');

	return 0;
}