/*
Project:	06_Fahrkartenstempel
Author:		Konstantin Nikonorov
Erstellt am:30.10.2025
Version:	1.0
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
	//Diklaration
	int Stempel = 0, Linie = 0, Datum = 0,Zeit = 0, Stunde = 0, Minute = 0;

	//Eingabe
	cout << "Willkommen beim Fahrkartenstempel Programm\n" << endl;

	do {
		cout << "\nBitte geben Ihre Stempel ein: ";
		cin >> Stempel;
		Linie = Stempel / 1000;
		Datum = (Stempel / 100) % 10;
		Zeit = Stempel % 100;
	} while (!((Linie >= 1 || Linie <= 9) && (Zeit <= 47) && (Stempel >= 1000 && Stempel <= 9999)));

	//Verarbeitung
	Stunde = Zeit / 2;
	if (Minute = Zeit % 2) {
		Minute = 30;
	}

	//Ausgabe
	cout << "Linie:\t" << Linie << endl;
	if (Datum == 1) {
		cout << "Datum:\t" << Datum << ". - " 
			<< Datum + 10 << ". - " 
			<< Datum + 20 << ". - " 
			<< Datum + 30 << "." << endl;
	}
	else if (Datum == 0) {
		cout << "Datum:\t" 
			<< Datum + 10 << ". - "
			<< Datum + 20 << ". - "
			<< Datum + 30 << "." << endl;
	}
	else {
		cout << "Datum:\t" << Datum << ". - "
			<< Datum + 10 << ". - "
			<< Datum + 20 << "."<< endl;
	}
	cout << "Zeit:\t" 
		<< setw(2) << setfill('0') << Stunde << ":" 
		<< setw(2) << setfill('0') << Minute;

	return 0;
}