/*
Project:	Übung2_OOP
Author:		Konstantin Nikonorov
Erstellt am:20.11.2026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/
#include "CRGB_Color.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	CRGB_Color cyan(0, 255, 255);
	CRGB_Color gelb(255, 255, 0);
	CRGB_Color magenta(255, 0, 255);
	CRGB_Color myColor;
	bool fail = false;

	char YN = 0;

	do {
		cout << "Demo der Klasse CRGB-Color\n" << endl;
		cout << "Farbanteile für cyan:" << endl;
		cyan.display();
		cout << "\nFarbanteile für gelb:" << endl;
		gelb.display();
		cout << "\nFarbanteile für magenta:" << endl;
		magenta.display();
		//Lieblingsfarbe setzen
		myColor.setColor(250, 10, 175);
		cout << "\nFarbanteile meiner Lieblingsfarbe:" << endl;
		myColor.display();
		//neue Farbe abfragen
		cout << "\ngib eine neue Lieblingsfarbe ein!" << endl;
		fail = myColor.chooseColor();
		if (fail == true)
		{
			cout << "\nFarbanteile meiner neuen Lieblingsfarbe:" << endl;
			myColor.display();
		}
		else
			cout << "Farbanteile bei RGB-Farben können nur zwischen 0 und 255 liegen!" << endl;

		cout << "\n\tNochmal? [J/N]\t"; YN = _getch();
	} while (YN == 'J' || YN == 'j');

	return 0;
}