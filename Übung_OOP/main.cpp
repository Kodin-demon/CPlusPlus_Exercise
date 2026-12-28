/*
Project:	Übung_OOP
Author:		Konstantin Nikonorov
Erstellt am:29.10.2026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/
#include "CPlayer.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	char YN = 0;

	do {
	
		CPlayer P1, P2;

		cout << "\n1. Spieler: "; P1.dice(); cout << "\tSumme: " << P1.getscore();
		cout << "\n2. Spieler: "; P2.dice(); cout << "\tSumme: " << P2.getscore();

		if (P1.getscore() > P2.getscore()) {
			cout << "\nDer 1. Spieler gewinnt." << endl;
		}
		else if (P1.getscore() == P2.getscore()) {
			cout << "\nKeine hat gewonnen." << endl;
		}
		else {
			cout << "\nDer 2. Spieler gewinnt." << endl;
		}

	cout << "\n\tNochmal? [J/N]\t"; YN = _getch();
	} while (YN == 'J' || YN == 'j');

	return 0;
}