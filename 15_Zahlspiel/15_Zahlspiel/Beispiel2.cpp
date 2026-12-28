/*
Project:	15_Zahlspiel
Author:		Konstantin Nikonorov
Erstellt am:26.01.2026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <random>
using namespace std;

int nowmain()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	int Maedchen = 0, Jungen = 0, Kind = 0, i;
	int minZ = 1, maxZ = 1000;

	random_device rd;

	mt19937 generator(rd());

	uniform_int_distribution<>verteilung(minZ, maxZ);

	//Verarbeitung

	for (i = 0; i < 1000; i++)
	{
		Kind = (verteilung(generator)) <= 527;

		if (!Kind) {
			Maedchen++;
		}
		else {
			Jungen++;
		}
	}

	//Ausgabe

	cout << "Bei " << i << " Geburten sind\n" << Maedchen << " Mädchen und\n" << Jungen << " Jungen" << endl;

	return 0;
}