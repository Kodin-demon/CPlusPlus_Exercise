/*
Project:	04_Anhalteweg
Author:		Konstantin Nikonorov
Erstellt am:09.10.2025
Version:	1.0
Quelle:		Leeres_Project.cpp
*/

#include <iostream>
#include <Windows.h>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
SetConsoleCP(1252);
SetConsoleOutputCP(1252);
	//Variable deklarieren
	double Reaktionsweg = 0, Geschwindigkeit = 0, Bremsweg = 0, Anhaltsweg = 0;
	int Reaktionszeit = 1, Bahneinstellung = 1;
	int bahnen[4] = { 1, 2, 4, 10 };

	//Eingabe
	cout << "Anhalteweg Berechnungsprogramm:\n" << "\nZur Berechnung von Anhaltsweg wir verbrauchen Ihren Angaben von Geschwindigkeit, Reaktionszeit und auf welchem Bahn.\n";
	cout << "Geschwindigkeit |in km/h|: ";
	cin >> Geschwindigkeit;
	cout << "Reaktionszeit |in Sekunden|: ";
	cin >> Reaktionszeit;
	cout << "1. Trockene Bahn" << endl;
	cout << "2. nasse Bahn" << endl;
	cout << "3. Schnee, Laub, Rollspitt" << endl;
	cout << "4. Straßenglätte, Eis" << endl;
	cout << "Wählen Ihre Bahneinstellung: ";
	cin >> Bahneinstellung;
	//Verarbeitung
	Reaktionsweg = Geschwindigkeit / 3.6 * Reaktionszeit;
	Bremsweg = pow(Geschwindigkeit, 2) / 200;
	/*
	if (Bahneinstellung == 2) {
		Bremsweg *= 2;
	}else if (Bahneinstellung == 3) {
		Bremsweg *= 4;
	}else {
		Bremsweg *= 10;
	}
	-- Normalerweise benutzter Code, unten "verkürzte" alternative.
	*/

	// Reaktionsweg *= Bahneinstellung != 1 ? (Bahneinstellung == 2 ? 2 : (Bahneinstellung == 3 ? 4 : 10)) : 1;
	
	Bremsweg *= bahnen[Bahneinstellung - 1];
	// Bremsweg *= Bahneinstellung != 1 ? (Bahneinstellung == 2 ? 2 : (Bahneinstellung == 3 ? 4 : 10)) : 1;
	
	Anhaltsweg = Reaktionsweg + Bremsweg;

	//Ausgabe
	cout.setf(ios::fixed);
	cout << setprecision(2);
	
	cout << "Geschwindigkeit:\t" << Geschwindigkeit << " Km/h" << endl;
	cout << "Reaktionsweg:\t\t" << Reaktionsweg << " Meter" << endl;
	cout << "Bremsweg:\t\t" << Bremsweg << " Meter" << endl;
	cout << "Ahnalteweg:\t\t" << Anhaltsweg << " Meter" << endl;

	return 0;
}