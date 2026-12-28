/*
Project:	15_Zahlspiel
Author:		Konstantin Nikonorov
Erstellt am:26.01.2026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <ctime>
using namespace std;

int notmain()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	int Maedchen = 0, Jungen = 0, Kind = 0, i;

	srand((unsigned)time(NULL));

	//Verarbeitung

	for (i = 1; i < 1001; i++)
	{
		Kind = (rand() % 1000 + 1) <= 527;

		if (!Kind) {
			Maedchen++;
		}
		else {
			Jungen++;
		}
	}

	//Ausgabe

	cout << "Bei " << i - 1 << " Geburten sind\n" << Maedchen << " Mädchen und\n" << Jungen << " Jungen" << endl;

	return 0;
}