/*
Project:	16_Blackjack - Kartenspiel
Author:		Konstantin Nikonorov
Erstellt am:29.01.2025
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <conio.h>
#include <Windows.h>
#include <random>
using namespace std;

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);
	int minZ = 1, maxZ = 11;
	random_device rd;
	mt19937 generator(rd());
	uniform_int_distribution<>verteilung(minZ, maxZ);
	
	int RandPC= 0,RandPl = 0,SummePC = 0, SummePl = 0;
	char JaNein = 0, NK = 0;
	bool Gewinn = false;

	do {
		RandPC = 0, RandPl = 0, SummePC = 0, SummePl = 0, JaNein = 0, NK = 0;
		cout << "Spiel starten mit der Eingabetaste //ENTER//" << endl; _getch();

		for (int KarteZ = 1;;KarteZ++) {
			RandPC = verteilung(generator);
			if (SummePC > 17 && RandPC < maxZ) {
				cout << "\nIch passe" << endl;
				RandPC = 0;
			}
			else{
				cout << "\nIch ziehe eine Karte" << endl;
			}
			RandPl = verteilung(generator);
			if (RandPC == 1 || RandPC == 11) {
				if (SummePC + RandPC > 21) {
					RandPC = 1;
				}
				else {
					RandPC = 11;
				}
			}
			if (RandPl == 1 || RandPl == 11) {
				if (SummePl + RandPl > 21) {
					RandPl = 1;
				}
				else {
					RandPl = 11;
				}
			}
			cout << "\nIhre " << KarteZ << ". Karte hat den Wert: " << RandPl << endl;SummePC += RandPC ; SummePl += RandPl;
			if (SummePl == 21 || SummePC > 21) {
				Gewinn = true;
				break;
			}
			else if (SummePl > 21 || SummePC == 21) {
				Gewinn = false;
				break;
			}
			cout << "\tnoch eine Karte? ... "; NK = _getch();
			if (NK == 'j' || NK == 'J') {
				continue;
			}
			else {
				break;
			}
		}
		if (SummePl >= SummePC && SummePl <= 21) {
			Gewinn = true;
		}
		cout << "\n\nErgebniss: \n\n" << "\tSpieler: \t" << SummePl << endl << "\tPC //Ich//: \t" << SummePC << endl << endl;

		if (Gewinn) {
			cout << "Glückwunsch du hast gewonnen!!!" << endl;
		}
		else {
			cout << "Yay Ich habe gewonnen!!! Und du nicht." << endl;
		}
		cout << "Noch ein Spiel? - "; JaNein = _getch();

		//cout << "\nDeine Summe: " << SummePl << endl << "Meine Summe: " << SummePC<< endl;

	} while (JaNein == 'J'|| JaNein == 'j');

	return 0;
}
