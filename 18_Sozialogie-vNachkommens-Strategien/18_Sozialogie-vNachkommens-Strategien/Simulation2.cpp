/*
Project:	18_Sozialogie-vNS
Author:		Konstantin Nikonorov
Erstellt am:11.02.2026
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
	int Familien_Anz = 0, Mann = 0, Frau = 0, pos = 0;
	double Strat1 = 0, Strat2 = 0, Strat3 = 0;

	int Kind = 0;
	char YN = 0;

	cout << "Untersuchen con Nachkommensstrategien\n" << "=====================================\n" << endl;
	cout << "Um den Bestand der Bevölkerung sicherzustellen, müsste\nJedes Ehepaar im Durchschnitt 2,3 Kinder haben.\n" << endl;
	cout << "Nachfolgend werden folgende 'Kinderplannungs'-Strategien simuliert:\n" << endl << "Jede Familie bekommt Kinder, solange bis eine der folgenden\n";
	cout << "Bedingungen erfühlt ist.\n" << endl;
	cout << " - Strategie 1: nur solange Kinder, bis min. 1 Junge und 1 Mädchen ...\n";
	cout << " - Strategie 2: nur solange Kinder, bis der erste Junge ...\n";
	cout << " - Strategie 3: nur solange Kinder, bis der erste Mädchen ...\n" << endl;

	do {

		cout << "Wie viel Familien sollen simuliert werden: --> "; cin >> Familien_Anz;

		cout << "\nSimulation 1 läuft" << endl;
		for (int lauf = 0; Familien_Anz > lauf; lauf++) {
			Mann = 0, Frau = 0;
			//pos = FBlänge * (lauf + 1) / Familien_Anz;
			//cout << "\r[";
			for (; Mann == 0 || Frau == 0;) {
				Kind = (chance(denker)) <= 527;
				if (!Kind) Frau++;
				else Mann++;
			}
			Strat1 = Strat1 + Mann + Frau;
			/*for (int Zpos = 0; Zpos < FBlänge; Zpos++) {
				if (Zpos < pos) cout << "|";
				else if (Zpos == pos) cout << "}";
				else cout << "-";
			}
			cout << "] " << (lauf + 1) * 100 / Familien_Anz << "%";
			cout.flush();*/
		}
		cout << "Done" << endl;
		cout << "\nSimulation 2 läuft" << endl;
		for (int lauf = 0; Familien_Anz > lauf; lauf++) {
			Mann = 0, Frau = 0;
			//pos = FBlänge * (lauf + 1) / Familien_Anz;
			//cout << "\r[";
			for (; Mann == 0;) {
				Kind = (chance(denker)) <= 527;
				if (!Kind) Frau++;
				else Mann++;
			}
			Strat2 = Strat2 + Mann + Frau;
			/*for (int Zpos = 0; Zpos < FBlänge; Zpos++) {
				if (Zpos < pos) cout << "|";
				else if (Zpos == pos) cout << "}";
				else cout << "-";
			}
			cout << "] " << (lauf + 1) * 100 / Familien_Anz << "%";
			cout.flush();*/
		}
		cout << "Done" << endl;
		cout << "\nSimulation 3 läuft" << endl;
		for (int lauf = 0; Familien_Anz > lauf; lauf++) {
			Mann = 0, Frau = 0;
			//pos = FBlänge * (lauf + 1) / Familien_Anz;
			//cout << "\r[";
			for (; Frau == 0;) {
				Kind = (chance(denker)) <= 527;
				if (!Kind) Frau++;
				else Mann++;
			}
			Strat3 = Strat3 + Mann + Frau;
			/*for (int Zpos = 0; Zpos < FBlänge; Zpos++) {
				if (Zpos < pos) cout << "|";
				else if (Zpos == pos) cout << "}";
				else cout << "-";
			}
			cout << "] " << (lauf + 1) * 100 / Familien_Anz << "%";
			cout.flush();*/
		}
		cout << "Done" << endl;
		/*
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

			for (int FT = 4; FT > 0; FT--) {}
		}
		*/

		cout << endl << endl << setprecision(4);


		cout << "\n" << Strat1 / Familien_Anz << "\n" << Strat2 / Familien_Anz << "\n" << Strat3 / Familien_Anz;
	} while (YN == 'J' || YN == 'j');

	return 0;
}