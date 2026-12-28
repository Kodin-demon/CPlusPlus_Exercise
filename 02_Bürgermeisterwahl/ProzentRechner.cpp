/*
Project:	03_Bürgermeisterwahl
Author:		Konstantin Nikonorov
Erstellt am:25.09.2025
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <iomanip>
using namespace std;

static int not_main()
{
	int ersteKan;
	int zweiteKan;
	int dritteKan;

	int GesamtStimmen;

	double ersteKanProzent;
	double zweiteKanProzent;
	double dritteKanProzent;

	// Eingabe/Input
	cout << "Wie viel Stimmen hat erste Kandidat :\t";
	cin >> ersteKan;
	cout << "Wie viel Stimmen hat zweite Kandidat:\t";
	cin >> zweiteKan;
	cout << "Wie viel Stimmen hat dritte Kandidat:\t";
	cin >> dritteKan;
	
	//Verarbeitung/Prozessing
	GesamtStimmen = ersteKan + zweiteKan + dritteKan;
	//The formel for prozent calculation  (kanditate_num_of_votes / total_num_of_votes) * 100 

	ersteKanProzent = static_cast<double>(ersteKan) / GesamtStimmen * 100;
	zweiteKanProzent = static_cast<double>(zweiteKan) / GesamtStimmen * 100;
	dritteKanProzent = static_cast<double>(dritteKan) / GesamtStimmen * 100;
	
	//Ausgabe/Output
	cout.setf(ios::fixed);
	cout << setprecision (2);

	cout << "Wirkung der erste Kandidat : \t " << ersteKanProzent << "%" << endl;
	cout << "Wirkung der zweite Kandidat: \t" << zweiteKanProzent << "%" << endl;
	cout << "Wirkung der dritte Kandidat: \t" << dritteKanProzent << "%" << endl;

	return 0;
}