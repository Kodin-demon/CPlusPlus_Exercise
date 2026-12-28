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

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	srand((unsigned)time(NULL));
	int Versuchen = 3, PVersuch = 0, SVersuch = 1;
	int GZahl = rand() % 16;
	

	cout << "Errate ein Zahl zwischen 1 und 15, du hast 3 Versuche\n";
	
	while (Versuchen > 0) {
		cout << SVersuch << ". Versuch: ";cin >> PVersuch;
		
		if (PVersuch == GZahl) {
			cout << "Bravo!!! Du hast gewonnen\n";
		}
		if (PVersuch < GZahl) {
			cout << "zu klein\n";
		}
		if (PVersuch > GZahl) {
			cout << "zu gross\n";
		}
		Versuchen--;
		SVersuch++;
	}
	



	return 0;
}
