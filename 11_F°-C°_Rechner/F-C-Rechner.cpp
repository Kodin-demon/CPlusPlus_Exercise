/****************************************
* Projektname: 11_Fahrenheit_Celsius_Rechner
* Autor:
* erstellt: 09.12.2025
* Version: 1.0
* Änderung:
* Dateiname: 11_cels_fahr.cpp
*****************************************/

#include <iostream>
#include <iomanip>
#include <windows.h>
#include <conio.h>
using namespace std;

//Definition für die Formatierung der Ausgabe
#define FORMAT setprecision(2) << setfill(' ') << setw(8)

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);
	int choice = 0;
	double start = 0, end = 0, step = 0, Celsius = 0, Fahreinheit = 0;
	char yesno = 0;

	// Start der Hauptprog-Schleife
	do {

		yesno = 0;
		cout << "\033[1J\033[3J\033[H"; // Bildschirm löschen
		//^^ Wie funktioniert das überhaupt?

		cout << "\nUmrechnungstabelle Fahrenheit --- Celsius" << endl
			<< "=========================================" << endl;
		//Eingabe
		do {
			cout << "1: Celsius --> Fahrenheit" << endl
				<< "2: Fahrenheit --> Celsius" << endl;
			cout << "Ihre Wahl? ";
			cin >> choice;
			if (choice != 1 && choice != 2) {
				cout << "Falsche Eingabe, bitte geben Sie nur ein von vorgegebenen Auswahloptionen!\n\n";
				cin.clear();
				cin.ignore(10000, '\n');
			}
		} while (choice != 1 && choice != 2);

		cout << endl << "Startwert: "; cin >> start; //Eingabe der Werte für
		cout << "Endwert: "; cin >> end; //die Tabelle
		cout << "Schrittweite: "; cin >> step;

		//Verarbeitung und Ausgabe
		if (choice == 1) {
			cout << " Celsius\t" << "|Fahrenheit";
		}
		else {
			cout << " Fahrenheit\t" << "|Celsius";
		}
		cout << "\n|---------------+----------------|\n";

		for (; start <= end; start += step) {
			Celsius = start; Fahreinheit = start;
			cout.setf(ios::fixed);
			if (choice == 1) {
				Fahreinheit = static_cast<double>(9) / 5 * Celsius + 32;
				cout << FORMAT << Celsius << "\t| " << Fahreinheit << endl;
			}
			else {
				Celsius = (Fahreinheit - 32) * static_cast<double>(5) / 9;
				cout << FORMAT << Fahreinheit << "\t| " << Celsius << endl;
			}	
		}
		
		// static_cast<double>(5) / 9;
		cout << "\nNoch eine Berechnung? (j/n) >>> ";
		yesno = _getch();
		
	} while (yesno == 'J' || yesno == 'j');

	return 0;
}