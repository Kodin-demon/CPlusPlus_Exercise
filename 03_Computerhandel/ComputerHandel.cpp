/*
Project:	03_ComputerHandel
Author:		Konstantin Nikonorov
Erstellt am:02.10.2025
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;

int main()
{
	//Werte Deklaration
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	double NettoPreis = 0, NeueNettoPreis = 0, Rabatt = 0, BruttoPreis = 0, MwstEuro = 0;
	const double Mwst = 0.19;

	//Eingabe
	cout << "          Muster GmbH           \n";
	cout << "SuperHardware für IT-Anwendungen\n";
	cout << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\ \n\n";

	cout << "Bitte geben Sie ein:\n\n";
	
	cout << "Nettopreis in Euro\t";
	cin >> NettoPreis;
	cout << "Rabbat in Prozent \t";
	cin >> Rabatt;
	
	//Verarbeitung
	NeueNettoPreis = NettoPreis - NettoPreis * (Rabatt / 100);
	BruttoPreis = (Mwst + 1) * NeueNettoPreis;
	MwstEuro = Mwst * NeueNettoPreis;
	
	//Ausgabe
	cout.setf(ios::fixed);
	cout << setprecision(2);

	cout << "\n" << "/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\ \n";
	cout << "|         Muster GmbH          | \n";
	cout << "\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/\\/ \n\n";

	cout << "Nettopreis --->\t" << NettoPreis<< " Euro" << endl;
	cout << "Rabatt ------->\t" << Rabatt<< "%" << endl;
	cout << "Gesamtpreis -->\t" << BruttoPreis << " Euro" << endl;
	cout << "incl. Mwst --->\t" << MwstEuro << " Euro" << endl;
	cout << "\n" << "Vielen Dank für Ihre Einkauf!!!" << endl;


	return 0;
}