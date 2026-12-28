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
#include <iomanip>
using namespace std;

int main() 
{	
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	random_device rand;
	mt19937 denker(rand());
	int minZ = 1, maxZ = 1000;
	uniform_int_distribution<>chance(minZ, maxZ);

	const int FBlänge = 50;
	int Familien_Anz = 0, Mann = 0, Frau = 0, FT1 = 0, FT2 = 0, FT3 = 0, FT4 = 0, pos = 0;
	int Kind = 0;

	cout << "Wie viel Familien? "; cin >> Familien_Anz;

	for (int lauf = 0; Familien_Anz > lauf; lauf++) {
		Mann = 0, Frau = 0;
		pos = FBlänge * lauf / Familien_Anz;
		cout << "\r|";
		for (int Versuch = 3; Versuch > 0; Versuch--) {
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
		for (int Zpos = 0; Zpos < FBlänge; Zpos++) {
			if (Zpos < pos) cout << "#";
			else cout << "-";
		}
		cout << "| " << (lauf + 1) * 100 / Familien_Anz << "%";
		cout.flush();
	}
		/*
		show_consol_cursor(false) 
		
		for () {
			pos = FBlänge * lauf / Familien_Anz;
			cout << "\r|";
			for (int Zpos = 0; Zpos < FBlänge; Zpos++) {
				if (Zpos < pos) cout << "#";
				else if (Zpos == pos) cout << "&";
				else cout << "-";
			}
			cout << "| " << lauf << "%";
			cout.flush();
		}
		*/
		// for (int FT = 4; FT > 0; FT--) {}
		cout << endl<< endl << setprecision(4);

		cout << "1. Drei Mädchen und kein Junge" << "\t" << FT4 << "\t" << FT4 * 100.0 / Familien_Anz << "%" << endl;
		cout << "2. Zwei Mädchen und ein Junge" << "\t" << FT3 << "\t" << FT3 * 100.0 / Familien_Anz << "%" << endl;
		cout << "3. Ein Mädchen und zwei Junge" << "\t" << FT2 << "\t" << FT2 * 100.0 / Familien_Anz << "%" << endl;
		cout << "4. Kein Mädchen und drei Junge" << "\t" << FT1 << "\t" << FT1 * 100.0 / Familien_Anz << "%" << endl;

		return 0;
}