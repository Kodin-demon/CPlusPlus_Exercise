/*
Project:	10_Groesste_Gemeinsame_Teiler
Author:		Konstantin Nikonorov
Erstellt am:04.12.2025
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
using namespace std;

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	int A = 0, B = 0,GGT = 0, R = 0;

	//Eingabe

	cout << "Gibt A ein: "; cin >> A;
	cout << "Gibt B ein: "; cin >> B;

	//Verarbeitung

	do {
		R = A % B;
		if (R == 0) {
			GGT = B;
		}
		else {
			A = B;
			B = R;
		}
	} while (R != 0);

	//Ausgabe

	cout << "GGT ist --> " << GGT;

	return 0;
}