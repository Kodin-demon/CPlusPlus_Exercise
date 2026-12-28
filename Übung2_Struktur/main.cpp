/*
Project:	Übung2_Struktur
Author:		Konstantin Nikonorov
Erstellt am:18.09.2026
Version:	0.5v
Quelle:		Leeres_Project.cpp
*/

#include "Mitarbeit.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);
	t_person* a_Mitarbeiter;
	int wahl = 0, anz = 0;
	bool outbreak = false;

	do {
		anz, wahl = 0;
		outbreak = false;
		cout << "Wie viele Mitarbeiter? >>> "; cin >> anz;
		a_Mitarbeiter = new t_person[anz];
		for (int i = 0; i < anz; i++) {
			a_Mitarbeiter[i] = eingabe();
		}
		cout << "\n\nIhre Wahl\n\n"
			<< "0.\tProgrammende\n"
			<< "1.\tAusgabe eines Mitarbeiters\n"
			<< "2.\tMonatslohn eines Mitarbeiters\n"
			<< "3.\tGesamt-Lohnsumme der Firma\n";
		cout << ">>> "; cin >> wahl;
		switch (wahl)
		{
		case 0:	
			outbreak = true;
			break;
		case 1:
			cout << "Welcher Mitarbeiter [1.." << anz << "] ";
			cin >> wahl;
			ausgabe(a_Mitarbeiter[--wahl]);
			break;
		case 2: 
			cout << "Welcher Mitarbeiter [1.." << anz << "] ";
			cin >> wahl;wahl--;
			cout << "Mitarbeiter "<< a_Mitarbeiter[wahl].Nachname 
				<< " verdient " << a_Mitarbeiter[wahl].StdLohn * 154 
				<< " EURO im Monat;";
			break;
		case 3: break;
		}
	} while (!outbreak);

	delete[] a_Mitarbeiter;
	return 0;
}