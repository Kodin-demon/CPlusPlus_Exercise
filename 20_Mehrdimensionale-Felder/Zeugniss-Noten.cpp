/*
Project:	20_Mehrdimensionale-Felder
Author:		Konstantin Nikonorov
Erstellt am:12.03.2026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <conio.h>
using namespace std;

int main(){

	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	char YN = 106;
	const int Noten = 4, Fächer = 4;
	int aZeugniss[Noten][Fächer] = { 0 };
	string aFächer[Fächer] = { "Deutsch", "Englisch", "Mathematik", "Sozialkunde" };

	int Note = 0, Summe = 0;
	string Auswahl = "";

	do {
		cout << "\033[1J\033[3J\033[H";
		cout << "Zeugniss-Rechner\n" << "Es gibt 4 Fächer und zum jeden Fach 2 Ex und 1 SA\n" << endl;
		cout << "\n\nDrücken ein belibige Taste zu fortsetzen..."; _getch();

		for (int f = 0; f < Fächer; ++f) {
			cout << "\033[1J\033[3J\033[H";
			cout << aFächer[f] << ": \n";
			for (int n = 0;n < Noten-1;n++) {
				if (n < 2) {
					cout << n + 1 << ".Ex -> ";
				}
				else {
					cout << "  SA -> ";
				}
				do {
					cin >> Note;
					if (Note < 1 || Note > 6) {
						cout << "Ungültige Note!\n";
					}
				} while (Note < 1 || Note > 6);
				aZeugniss[n][f] = Note;
			}
		}
		cout << "\033[1J\033[3J\033[H";

		cout << "Fach\t\t" << "Ex1\t" << "Ex2\t" << "SA\t";
		for (int f = 0; f < Fächer; f++) {
			cout << endl << aFächer[f] << ": \t";
			for (int n = 0; n < Noten-1; n++) {
				cout << aZeugniss[n][f] << "\t";
			}
		}

		cout << "\n\nSind die Eingaben korrekt? [J/N] "; YN = _getch();

		while (YN == 'N' || YN == 'n') {

		}
		/*
		cin.clear();
		cin >> ws;
		cin.getline(a_Text, sizeof a_Text);

		for (n = 0; a_Text[n] != '\0'; n++) {
			if (a_Text[n] >= '0' && a_Text[n] <= '9') {
				Text += a_Text[n];
			}
		}
		*/
		cout << "\033[1J\033[3J\033[H";

		cout << "Fach\t\t" << "Ex1\t" << "Ex2\t" << "SA\t" << "Zeugniss\t" << endl;
		for (int f = 0; f < Fächer; f++) {
			Summe = 0;
			cout << "\n\n" << aFächer[f] << ": \t";
			for (int n = 0; n < Noten-1; n++) {
				cout << aZeugniss[n][f] << "\t";
				aZeugniss[Noten - 1][f] += aZeugniss[n][f];
				if (n == 2) aZeugniss[Noten-1][f] += aZeugniss[n][f];
			}
			cout << aZeugniss[Noten - 1][f] / 4;
		}
		cout << "";

		cout << "\n\nNoch ein mal? [J/N] "; YN = _getch();

	} while (YN == 'J' || YN == 'j');

	return 0;
}