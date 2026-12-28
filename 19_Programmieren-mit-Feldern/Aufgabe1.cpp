/*
Project:	19_Programmieren-mit-Feldern
Author:		Konstantin Nikonorov
Erstellt am:12.02.2026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <random>
#include <iomanip>
#include <conio.h>
using namespace std;

int nmain()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);
	int YN = 0;
	
	random_device rand;
	mt19937 Traumer(rand());
	int minZ = 0, maxZ = 49;
	uniform_int_distribution<>MK(minZ, maxZ);

	const int Zahl = 49;
	int aZahl[Zahl] = { 0 };

	int ZZahl = 0, Count = 0;

	do {
		Count = 0;
		while (Count<6) {
			ZZahl = MK(Traumer);
			if (aZahl[ZZahl] == 0) {
				aZahl[ZZahl] = 1;
				Count++;
			}
		}
		cout << "Ihre Tipp ist: ";
		for (int index = 0; index < Zahl; index++) {
			if (aZahl[index] == 1) {
				cout << index + 1 << " ";
			}
		}
		cout << "\nSuperzahl: ";
		for (int index = 0; index < Zahl; index++) {
			aZahl[index] = 0;
		}
		while (true) {
			ZZahl = MK(Traumer);
			if (ZZahl >= 0 && ZZahl <=9) {
				aZahl[ZZahl] = 1;
				break;
			}
		}
		for (int index = 0; index < Zahl; index++) {
			if (aZahl[index] == 1) {
				cout << index;
			}
		}
		cout << endl;
		cout << "Noch ein Tipp?... [J/N] "; YN = _getch(); cout << "\n";
		for (int index = 0; index < Zahl; index++) {
			aZahl[index] = 0;
		}
	} while (YN == 'J' || YN == 'j');

	return 0;
}
