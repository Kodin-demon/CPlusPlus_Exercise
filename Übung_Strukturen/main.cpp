#include "gerade.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	t_Point a, b;
	char YN = 0, op = '0';

	do {
		//Eingabe
		cout << "Geraderechner:\n\n" << "1. Punkt eingeben [x,y]: "; a = input();
		cout << "\n2. Punkt eingeben [x,y]: "; b = input();

		//Verarbeitung und Ausgabe
		PrintPoint(a,b);

		calcStraight(a, b);

		cout << "Noch ein mal? [J/N] "; YN = _getch();

	} while (YN == 'J' || YN == 'j');

	return 0;
}