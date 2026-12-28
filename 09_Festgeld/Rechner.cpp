/*
Project:	09_Festgeld
Author:		Konstantin Nikonorov
Erstellt am:04.12.2025
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <conio.h>
#include <Windows.h>
#include <iomanip>
using namespace std;

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	double Kapital = 0, Zinssatz = 0,EndKapital = 0,ZwischenKap = 0;
	int Jahren = 0;
	char Exit = 0;

	do {
		Exit = 0;
		cout << "\033[1J\033[3J\033[H";
		cout << "FestGeldKonto -^- ZinsenRechner\n" << endl;
		//Eingabe
		cout << "Kapital in Euro    : "; cin >> Kapital;
		cout << "Zinsatz in Prozent : "; cin >> Zinssatz;
		cout << "Laufzeit in Jahren : "; cin >> Jahren;
		//Verarbeitung mit Ausgabe
		cout.setf(ios::fixed);
		cout << setprecision(2);

		cout << "\n\nJahr\t" << "|Zinsen/Euro\t" << "|Kapital/Euro" << endl;
		cout << "_._._._._._._._._._._._._._._._._._._\n";
	
		ZwischenKap = Kapital;

		for (int Laufzeit = 1;Jahren > 0;Jahren--,Laufzeit++) {
			EndKapital = ZwischenKap*(1+Zinssatz/100);
			cout << Laufzeit << "\t|" << ZwischenKap * (Zinssatz / 100) << "\t\t|" << EndKapital << endl;
			ZwischenKap = EndKapital;
		}

		cout << "\n\nKapital \t-->\t" << Kapital << " €\nEndkapital \t-->\t" << EndKapital 
				<< " €\nGewinn  \t-->\t" << EndKapital - Kapital<< " €" << endl;
		cout << "\nProgramm beenden -> [x] Drücken\n"; Exit = _getch();

	} while (Exit != 'x' && Exit != 'X');

	return 0;
	exit();
}