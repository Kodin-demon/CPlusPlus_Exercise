/*
Project:	24_Zahlenkonverter
Author:		Konstantin Nikonorov
Erstellt am:11.06.2026
Version:	0.1
Quelle:		Leeres_Project.cpp
*/

#include "ModProg.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	unsigned int dezNum = 0;
	char binNum[32] = {};
	char hexNum[8] = {};

	char YN = 0;

	do {
		cout << "\033[1J\033[3J\033[H"; // Bildschirm löschen
		cout << "Zahlenkonverter dez <-> hex <-> bin\n" << "==================================="<< endl;
		cout << "\nWie lautet die Zahl?\n" << "-> binär\t<-> vorangestelltes b //max. 32 Stellen//" << endl 
			<< "-> dezimal\t<-> vorangestelltes d //max. Wert = 4 294 967 295//" << endl
			<< "-> hexadezimal\t<-> vorangestelltes h //max. 8 Stellen//\n"<< endl;

		dezNum = input();

		if (dezNum == 0)
			; //leere Anweisung und keine Ausgabe!
		else
		{
			cout << "\033[1J\033[3J\033[H"; // Bildschirm löschen
			cout << "Zahlenkonverter - Ergebnis:\n"
				<< "===========================" << endl;
			cout << "\n\t* dezimal:      " << dezNum;
			//Funktionsaufrufe
			deztobin(dezNum);
			deztohex(dezNum);
		}
		cout << "\nProgramm beenden mit [X] " << endl; YN = _getch();

	} while (YN != 'X' && YN != 'x');

	return 0;
}