/*
Project:	22_Mathematik-Funk-Programmieren
Author:		Konstantin Nikonorov
Erstellt am:23.04.2026
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <conio.h>
using namespace std;

int Maximum(int x, int y)
{
	if (x > y) return x;
	else return y;
}

int qsum(int x)
{
	int sum = 0;
	if (x == 0) return 0;
	while (x) {
		sum += x % 10;
		x /= 10;
	}
	return sum;
}

void faktoren(int x) {
	int Teiler = 2;
	while (Teiler*Teiler <= x) {
		if (x % Teiler == 0) {
			x = x / Teiler;
			cout << Teiler << " ";
		}
		else {
			if (Teiler == 2) {
				Teiler = 3;
			}
			else {
				Teiler = Teiler + 2;
			}
		}
	}
	if (x > 1) {
		cout << x << " ";
	}
}

double wurzel(int a) {
	double X, S, T;
	X = a;
	do {
		S = X;
		X = (X + a / X) / 2.0;
		T = X;
	} while (S - T >= 0.5 * 10e-6);
	return X;
}

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	int Zahl = 0, Zahl2 = 0;
	double Antwort = 0;
	char YN = 0;

	do {
		if (YN == 'j' || YN == 'J') {
			cout << "\033[1J\033[3J\033[H";
		}

		cout << "............Menü.............\n" 
			<< "1. Ein größere Zahl ermitteln\n" 
			<< "2. Quersumme berechnen\n" 
			<< "3. Primfaktoren bestimmen\n" 
			<< "4. Wurzel ziehen\n";
		cout << "\nWählen Sie bitte ein Option aus: "; cin >> Zahl;
		
		switch (Zahl) {
			case 1:
				cout << "\nGeben Sie 1. Zahl: "; cin >> Zahl;
				cout << "\nGeben Sie 2. Zahl: "; cin >> Zahl2;
				Antwort = Maximum(Zahl, Zahl2);
				if (Antwort == Zahl) cout << "\n1. Zahl ist größer";
				else cout << "\n2. Zahl ist größer";
				break;
			case 2:
				cout << "\nGeben Sie ein Zahl: "; cin >> Zahl;
				Antwort = qsum(Zahl);
				cout << "\nSumme aller Ziffer in Zahl " << Zahl << " ist " << Antwort;
				break;
			case 3:
				cout << "\nGeben Sie ein Zahl: "; cin >> Zahl;
				faktoren(Zahl);
				break;
			case 4:
				cout << "\nGeben Sie ein Zahl: "; cin >> Zahl;
				Antwort = wurzel(Zahl);
				cout << "\nWürzel aus der " << Zahl << " ist " << Antwort;
				break;
		}

		cout << "\n\nNoch ein mal? [J/N] "; YN = _getch();

	} while (YN == 'J' || YN == 'j');

	return 0;
}