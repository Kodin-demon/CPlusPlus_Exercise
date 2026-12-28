/*
Project:	07_Kassenprogramm-Kegelbahn
Author:		Konstantin Nikonorov
Erstellt am:30.10.2025
Version:	0.1
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <iomanip>
using namespace std;

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);
	//Deklaration
	int std_start = 0, min_start = 0, std_end = 0, min_end = 0, Minuten = 0, Einheiten = 0;
	double Preis = 0;
	char dopp = 0;
	const double EhPreis = 3.75;
	
	//Eingabe
	cout << "Bitte Uhrzeit eingeben [hh:mm]\n";
	do {
		cout << "Beginn:\t";
		cin >> std_start >> dopp >> min_start;
		if (std_start > 23 || std_start < 0 || min_start > 59 || min_start < 0) {
			cout << "Falsche Eingabe!!!\n" << "Bitte geben Sie Uhrzeit in entsprechenden Format ein. [hh:mm]\n\n";
			continue;
		}
		cout << "Ende:\t";
		cin >> std_end >> dopp >> min_end;
		if (std_end > 23 ||std_end < 0 || min_end > 59 || min_end < 0) {
			cout << "Falsche Eingabe!!!\n" << "Bitte geben Sie Uhrzeit in entsprechenden Format ein. [hh:mm]\n\n";
		}
	} while (std_start > 23||std_end > 23||std_start < 0|| std_end < 0||min_start > 59|| min_end > 59|| min_start < 0||min_end <0);

	//Verarbeitung
	if (std_end < std_start) {
		Minuten = (std_end * 60 + min_end) - (std_start * 60 + min_start) + 1440;
	}
	else {
		Minuten = (std_end * 60 + min_end) - (std_start * 60 + min_start);
		if (Minuten < 0) {
			Minuten += 1440;
		}
	}
	

	Einheiten = Minuten / 15;
	if (Minuten % 15) Einheiten += 1;

	Preis = Einheiten * EhPreis;

	//Ausgabe
	cout << Minuten << " Minuten\n" << Einheiten << " Einheiten\n" << Preis << " Preis";

	return 0;
}