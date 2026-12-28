/*
Project:	23_Zeiterfassung-für-Personal
Author:		Konstantin Nikonorov
Erstellt am:30.04.2026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include "ModProgram.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	int stdA = 0, minA = 0, stdE = 0, minE = 0, Minuten = 0;

	char aTagen[7][3] = {"Mo","Di","Mi","Do","Fr"};

	const unsigned MaxLaenge = 80 + 1;
	char YN = 0, Name[MaxLaenge], DP;
	

	do {
		if (YN == 'j' || YN == 'J') {
			cout << "\033[1J\033[3J\033[H";
		}
		cout << "Best Innovative Software GmbH\n" << "Programm zur Zeiterfassung\n" << endl;

		cout << "Geben Sie bitte Ihren Namen ein: ";
		cin.clear();
		cin >> ws;
		cin.getline(Name, sizeof Name);

		for (int i = 0;i < 7;i++) {
			cout << aTagen[i] << endl;

		}

		cout << "\nBitte Arbeitsbeginn eingeben [hh:mm] >>> ";
		cout << "\n------------------------------------";
		cout << "\nBitte Arbeitsende eingeben [hh:mm]   >>> ";

		do {
			cout << "\nBitte Arbeitsbeginn eingeben [hh:mm] >>> ";
			cin >> stdA >> DP >> minA;
		} while (!check(stdE, DP, minE));
		cout << "\n------------------------------------";
		do {
			cout << "\nBitte Arbeitsende eingeben [hh:mm]   >>> ";
			cin >> stdE >> DP >> minE;
		} while (!check(stdE, DP, minE));

		//Verarbeitung

		Minuten = ((stdE * 60 + minE) - (stdA * 60 + minA) + 1440) % 1440;

		cout << "Minuten: " << Minuten;

		cout << "\nNoch ein mal? [J/N] "; YN = _getch();

	} while (YN == 'J' || YN == 'j');

	return 0;
}