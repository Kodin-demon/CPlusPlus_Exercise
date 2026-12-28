/*
Project:	17_Familien-mit-3-Kindern
Author:		Konstantin Nikonorov
Erstellt am:04.0122026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <random>
using namespace std;

int main() {
	
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	random_device rand;
	mt19937 denker(rand());
	int minZ = 1, maxZ = 1000;
	uniform_int_distribution<>chance(minZ, maxZ);

	int Familien_Anz = 0, Mann = 0, Frau = 0, FT1 = 0, FT2 = 0, FT3 = 0, FT4 = 0;
	double FT1p = 0.0, FT2p = 0.0, FT3p = 0.0, FT4p = 0.0;
	int Kind = 0;

	cout << "Wie viel Familien? "; cin >> Familien_Anz;

	for (;Familien_Anz > 0;Familien_Anz--) {
		Mann = 0, Frau = 0;
		for (int Versuch = 3;Versuch > 0;Versuch--) {
			Kind = (chance(denker)) <= 527;

			if (!Kind) {
				Frau++;
			}
			else {
				Mann++;
			}
		}
		if (Mann == 3 && Frau == 0) {
			FT4++;
		}
		if (Mann == 2 && Frau == 1) {
			FT3++;
		}
		if (Mann == 1 && Frau == 2) {
			FT2++;
		}
		if (Mann == 0 && Frau == 3) {
			FT1++;
		}
	}

	// for (int FT = 4; FT > 0; FT--) {}
	cout << "\n1. Drei Mädchen und kein Junge" << "\t" << FT4 << endl;
	cout << "2. Zwei Mädchen und ein Junge" << "\t" << FT3 << endl;
	cout << "3. Ein Mädchen und zwei Junge" << "\t" << FT2 << endl;
	cout << "4. Kein Mädchen und drei Junge" << "\t" << FT1 << endl;

	return 0;
}