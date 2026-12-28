/*
Project:	21_char-Felder_mitStrings
Author:		Konstantin Nikonorov
Erstellt am:24.03.2026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <conio.h>
using namespace std;

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	const unsigned MaxLaenge = 100 + 1;
	char a_Text[MaxLaenge], a_Eingabe[MaxLaenge] = {' '};
	int TextLaenge = 0,Auswahl = 0, Palindrom = 0;
	string Text = "";

	char YN = 0;

	do {
		
		if (YN == 'j' || YN == 'J') {
			cout << "\033[1J\033[3J\033[H";	
		}

		cout << "CHAR-FELDER ALS C-STRINGS" << endl << "=========================\n" << endl;
		cout << "Text eingeben //ohne Komma, Punkt, Fragezeichen uns.//\nMax. 100 Zeichen" << endl; 
		cin.clear();
		cin >> ws;
		cin.getline(a_Eingabe, sizeof a_Eingabe);

		cout << "\n\nString-Länge ermitteln......1\n" << 
			"String umkehren.............2\n" << 
			"Zeichen umwandeln...........3\n" <<
			"Palindrom...................4\n" <<
			"Programm beenden............0\n" << "\nIhre Ausawhl: ";
		
		for (int n = 0; a_Eingabe[n] != '\0'; n++) { TextLaenge = n+1; } 

		do{
			cin.clear();
			cin >> ws;
			cin.getline(a_Text, sizeof a_Text);

			for (int n = 0; a_Text[n] != '\0'; n++) {
				if (a_Text[n] >= '0' && a_Text[n] <= '4') {
					Text[0] = a_Text[n];
				}
			}
			if (Text[0] < '0' || Text[0] > '4') {
				cout << "\nFalsche Eingabe!!! Ziffer [0-4] sind erlaubt!\n";
			}
		} while (Text[0] < '0' || Text[0] > '4');
		
		switch (Text[0]) {
			case '1':
				cout << "\nDer Text \'" << a_Eingabe << "\' hat " << TextLaenge << " Zeichen\n";
				break;
			case '2':
				cout << "Original: " << a_Eingabe << endl << "Geändert: ";
				for (int i = TextLaenge;i >= 0;i--) {
					cout << a_Eingabe[i];
				}
				break;
			case '3':
				for (int i = 0;i< TextLaenge;i++) {
					a_Text[i] = a_Eingabe[i];
				}

				cout << "Original: " << a_Eingabe << endl << "Alle Gross: ";
				for (int i = 0; i < TextLaenge; i++) {
					if (a_Text[i] >= 'a' && a_Text[i] <= 'z') {
						a_Text[i] -= 32;
					}
					cout << a_Text[i];
				}
				cout << "\nAlle Klein: ";
				for (int i = 0; i < TextLaenge; i++) {
					if (a_Text[i] >= 'A' && a_Text[i] <= 'Z') {
						a_Text[i] += 32;
					}
					cout << a_Text[i];
				}
				break;
			case '4':
				for (int i = 0; i < TextLaenge; i++) {
					a_Text[i] = a_Eingabe[i];
				}
				for (int i = 0; i < TextLaenge; i++) {
					if (a_Text[i] >= 'A' && a_Text[i] <= 'Z') {
						a_Text[i] += 32;
					}
				}
				for (int i = 0; i < TextLaenge; i++) {
					if (a_Text[i] == ' ') {
						for (int e = i; e < TextLaenge - 1; e++) {
							a_Text[e] = a_Text[e + 1];
						}
						TextLaenge--, i--;
					}
				}
				cout << "Vergleichstext vorwärts: ";
				for (int i = 0; i < TextLaenge; i++) {
					cout << a_Text[i];
				}
				cout << "\nVergleichstext Rückwärts: ";
				for (int i = TextLaenge-1; i >= 0; i--) {
					cout << a_Text[i];
				}

				Palindrom = 1;
				for (int f = 0,l = TextLaenge-1;f < TextLaenge;f++,l--) {
					if (a_Text[f] != a_Text[l]) { 
						Palindrom = 0;
						break; 
					}
				}
				if (Palindrom) {
					cout << "\n\nEin PALINDROM liegt vor!!";
				}
				else {
					cout << "\n\nKein PALINDROM liegt vor!!";
				}
				break;
			default:
				cout << "\033[1J\033[3J\033[H" << "Programm Beendet" << endl; 
		}

		cout << "\nNoch ein mal? [J/N] "; YN = _getch();

	} while (YN == 'J' || YN == 'j');

	return 0;
}