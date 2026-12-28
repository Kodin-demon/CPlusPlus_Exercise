/*
Project:	Bürgermeisterwahl
Author:		Konstantin Nikonorov
Erstellt am:02.10.2025
Version:	1.0
Quelle:		.cpp
*/

#include <iostream>
#include <Windows.h> // For usage of german umlauts
#include <IOmanip>
using namespace std;

int main()
{
	SetConsoleCP(1252); //Codepage number for german umlauts
	SetConsoleOutputCP(1252);
	int votes1 = 0, votes2 = 0, votes3 = 0;
	int sumVotes = 0;
	double percent1 = 0, percent2 = 0, percent3 = 0;

	//Eingabe
	cout << "Stimmen für Kandidat 1 --> ";
	cin >> votes1;
	cout << "Stimmen für Kandidat 2 --> ";
	cin >> votes2;
	cout << "Stimmen für Kandidat 3 --> ";
	cin >> votes3;

	//Verarbeitung
	sumVotes = votes1 + votes2 + votes3;

	percent1 = 100.0 * votes1 / sumVotes;
	percent2 = 100.0 * votes2 / sumVotes;
	percent3 = 100.0 * votes3 / sumVotes;

	//Ausgabe
	cout.setf(ios::fixed); // Manipulate the Output
	cout << setprecision(2);

	cout << "Kandidat 1 erhält " << percent1 <<" % der Stimmen" << endl;
	cout << "Kandidat 2 erhält " << percent2 << " % der Stimmen" << endl;
	cout << "Kandidat 3 erhält " << percent3 << " % der Stimmen" << endl;

	return 0;
}