/*
Project:		19_Programmieren-mit-Feldern
Author:			Konstantin Nikonorov
Erstellt am:	05.03.2026
Version:		1.0
Quelle:			Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <iomanip>
#include <conio.h>
using namespace std;

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);
	int YN = 0;
	int const Monaten = 13, Tagmax = 32;
	int aJahr[Monaten] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	int aJahr2[Monaten] = { 0,31,29,31,30,31,30,31,31,30,31,30,31 };
	int aMonat[Tagmax] = { 0 };
	int MA = 0, Tag = 0, Jahr = 0, Monat = 0;

	do {
		if (YN == 'J' || YN == 'j') {
			for (int index = 0; index < Tagmax; index++) {
				aMonat[index] = 0;
			}
		}
		cout << "Terminplänner" << endl;
		
		cout << "In welchen Jahr wollen sie plannen: ";
		do {
			cin >> Jahr;
			if (Jahr < 1) {
				cout << "Zu früh";
			}
			if (Jahr > 9999) {
				cout << "Zu weit ins Zukunft";
			}
		} while (Jahr < 1 || Jahr > 9999);

		cout << "Welche Monat? [1-12] -> ";
		do { 
			cin >> Monat; 
			if (Monat < 1 || Monat > 12) { 
				cout << "Falsche Eingabe"; 
			}
		} while (Monat < 1 || Monat > 12);

		cout << "Anzahl von Mitarbeitern eingeben: "; cin >> MA;
		if ((Jahr % 4 == 0 && Jahr % 100 != 0) || Jahr % 400 == 0) {
			for (int index = 0; index < MA; index++) {
				cout << "An welchen Tagen ist " << index + 1 << ". Mitarbeiter verhindert?\n" << "[0 zum beenden]\n";
				do {
					do {
						cin >> Tag;
						if (Tag < 0 || Tag > aJahr2[Monat]) {
							cout << "\tFalsche Eingabe\n";
						}
					} while (Tag < 0 || Tag > aJahr2[Monat]);
					aMonat[Tag] += 1;
				} while (Tag != 0);
			}
			cout << "Mögliche Tage für Termine:" << endl;
			for (int index = 1; index < aJahr2[Monat]+1; index++) {
				if (aMonat[index] == 0) {
					cout << index << "\t";
				}
				else {
					cout << "XX" << "\t";
				}
				if (index != 0 && index % 7 == 0) cout << endl;
			}
		}
		else {
			for (int index = 0; index < MA; index++) {
				cout << "An welchen Tagen ist " << index + 1 << ". Mitarbeiter verhindert?\n" << "[0 zum beenden]\n";
				do {
					do {
						cin >> Tag;
						if (Tag < 0 || Tag > aJahr[Monat]) {
							cout << "\tFalsche Eingabe\n";
						}
					} while (Tag < 0 || Tag > aJahr[Monat]);
					aMonat[Tag] += 1;
				} while (Tag != 0);
			}
			cout << "Mögliche Tage für Termine:" << endl;
			for (int index = 1; index < aJahr[Monat]+1; index++) {
				if (aMonat[index] == 0) {
					cout << index << "\t";
				}
				else {
					cout << "XX" << "\t";
				}
				if (index != 0 && index % 7 == 0) cout << endl;
			}
		}

		cout << "\nNoch ein mal?... [J/N]"; YN = _getch(); cout << "\n";
	} while (YN == 'J' || YN == 'j');

	return 0;
}