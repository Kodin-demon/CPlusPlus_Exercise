/*
Project:	Übung_Struktur
Author:		Konstantin Nikonorov
Erstellt am:18.09.2026
Version:	0.5
Quelle:		03_Wiederholung_Strukturen.pdf
*/

#include "time_Vers2.h"

int main()
{
	//Instanzen von t_time und tag[ ] erzeugen
	t_time varZeit1 = { "heute" };
	t_time varZeit2 = { "heute" };
	t_time varErg = { "heute" };
	char varOp;
	cout << "Programm zur Berechnung von Zeiten\n"
		<< "Das Programm berechnet aus einer "
		<< "eingegebenen Uhrzeit\n"
		<< "und einer Zeitdauer die sich "
		<< "ergebende Uhrzeit.\n\n"
		<< "Uhrzeit T1 + Dauer T2 = Uhrzeit T\toder\n"
		<< "Uhrzeit T2 - Dauer T1 = Uhrzeit T\n"
		<< endl;
	cout << "Bitte die Zeit T1 eingeben [hh:mm:ss]>>>";
	//Funktionsaufruf mit Zeiger auf varZeit1
	eingabe(&varZeit1);
	cout << endl
		<< "Bitte die Zeit T2 eingeben [hh:mm:ss]>>>";
	eingabe(&varZeit2);
	// Rechenoperation wählen
	cout << endl << "\nBitte Operation eingeben"
		<< " [+](T1+T2) oder [-](T2-T1): ";
	cin >> varOp;
	if (varOp == '+') {
		add(&varZeit1, &varZeit2, &varErg);
		cout << "\nErgebnis: \n";
		ausgabe(&varZeit1);
		cout << " +";
		ausgabe(&varZeit2);
		cout << " = ";
		ausgabe(&varErg);
		cout << endl;
	}
	else {
		sub(&varZeit1, &varZeit2, &varErg);
		cout << "\nErgebnis: \n";
		ausgabe(&varZeit2);
		cout << " -";
		ausgabe(&varZeit1);
		cout << " = ";
		ausgabe(&varErg);
		cout << endl;
	}
	return 0;
}
