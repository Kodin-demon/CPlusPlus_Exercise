/*
Project:	26_Zeiger-charArrays-Funktionen
Author:		Konstantin Nikonorov
Erstellt am:25.06.2026
Version:	0.1
Quelle:		Leeres_Project.cpp
*/

#include "str_Manip.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	char YN = 0;
	//Eingabe
	char a_Text[101] = { "" };
	char* p_Copy = NULL;
	int varWahl = 0, varLaenge = 0, varAnz = 0;
	cout << "Dieses Programm bearbeitet Strings\n" << endl;
	cout << "Bitte geben Sie eine Textzeile ein (max 80 Zeichen)" << endl;
	str_input(a_Text);

	do {
		if (YN == 'j' || YN == 'J' || YN == 'x' || YN == 'X') {
			cout << "\033[1J\033[3J\033[H";
		}
		varWahl = menu();
		switch (varWahl)
		{
		case 1: //Textlänge ermitteln
			varLaenge = str_length(a_Text);
			cout << "\nDer Text hat " << varLaenge << " Zeichen\n" << endl;
			break;
		case 2: //Anzahl eines Zeichens
			cout << "\nwelches Zeichen? ";
			cin >> YN;
			varAnz = search_char(YN, a_Text);
			cout << "\nDas Zeichen " << YN << " kommt "
				<< varAnz << " mal im Text vor\n" << endl;
			break;
		case 3: //ein Zeichen aus dem Text ersetzen
			replace_char(a_Text);
			break;
		case 4: //den Text sortieren
			sort_char(a_Text);
			str_output(a_Text);
			break;
		case 5: //Textausgabe
			str_output(a_Text);
			break;
		case 6: //Texteingabe
			cout << "\nHier den neuen Text eingeben\n>>> ";
			str_input(a_Text);
			break;
		case 7:
			YN = AdvMenu();
			switch (YN)
			{
			case 'c':
				p_Copy = str_Copy(a_Text);
				cout << "\nKopiertes Text: " << p_Copy;
				break;
			case 'd':
				str_Delete(a_Text);
				cout << "\nText: " << a_Text;
				break;
			case 'a':
				str_Add(a_Text);
				break;
			case 'i':
				str_Insert(a_Text);
				break;
			case 'r':
				str_Replace(a_Text);
				break;
			case 'x':
				cin.ignore();
				break;
			default:
				cout << "Falsche Eingabe!\n"
					<< "Bitte einen gültigen Menüpunkt auswählen oder Menü verlassen."
					<< endl;
				break;
			}
			break;
		default:
			cout << "Falsche Eingabe!\n"
				<< "Bitte einen gültigen Menüpunkt auswählen oder Programm beenden."
				<< endl;
			break;
		}

		cout << "\nWeiter arbeiten? [J/N] "; YN = _getch();

	} while (YN == 'J' || YN == 'j');

	delete[] p_Copy;

	return 0;
}