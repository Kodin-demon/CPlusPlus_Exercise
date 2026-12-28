/*
Project:		19_Programmieren-mit-Feldern
Author:			Konstantin Nikonorov
Erstellt am:	12.02.2026
Version:		1.0
Quelle:			Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <random>
#include <iomanip>
#include <conio.h>
using namespace std;

int tmain()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);
	int YN = 0;
	int const Tagen = 32;
	int aMonat[Tagen] = { 0 };
	int MA = 0, Tag = 0;

	do {
		if (YN == 'J' || YN == 'j') {
			for (int index = 0; index < Tagen; index++) {
				aMonat[index] = 0;
			}
		}
		cout << "Terminplänner" << endl << "Anzahl von Mitarbeitern eingeben: "; cin >> MA;

		for (int index = 0;index < MA;index++) {
			cout << "An welchen Tagen ist " << index + 1 << ". Mitarbeiter verhindert?\n" << "[0 zum beenden]\n";
			do {
				do {
					cin >> Tag;
					if (Tag < 0 || Tag > 31) {
						cout << "\tFalshe Eingabe\n";
					}
					//if (Tag == 0) break;
				} while (Tag < 0 || Tag > 31);
				aMonat[Tag] += 1;
			} while (Tag != 0);
		}
		cout << "Mögliche Tage für Termine:" << endl;
		for (int index = 1; index < Tagen; index++) {
			if (aMonat[index] == 0) {
				cout << index << "\t";
			}
			else {
				cout << "##" << "\t";
			}
			if (index != 0 && index % 7 == 0) cout << endl;
		}


		cout << "\nNoch ein mal?... [J/N]"; YN = _getch(); cout << "\n";
	} while (YN == 'J' || YN == 'j');

	return 0;
}
