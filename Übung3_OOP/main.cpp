/*
Project:	Übung3_OOP
Author:		Konstantin Nikonorov
Erstellt am:27.11.2026
Version:	0.1
Quelle:		Leeres_Project.cpp
*/

#include "CFahrzeug.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	CFahrzeug temp;
	CFahrzeug* pFuhrpark = NULL;
	CFahrzeug* tempFeld = NULL;
	//ifstream load;
	string marke = "", typ = "", kennz = "", loeschen = "";
	float preis = 0.0;
	int km = 0, status = 0;
	int zaehler = 0;
	char wahl = 0;
	bool fehler = false;

	char YN = 0;

	do {

		//Datensätze zählen
		zaehler = 0;
		//...

		//Daten in Feld einlesen
		delete[] pFuhrpark;	//Feld leeren vor dem Laden
		pFuhrpark = new CFahrzeug[zaehler];
		if (pFuhrpark == NULL)
		{
			cout << "Nicht genügend Speicher für den Vorgang vorhanden!" << endl;
			system("pause");
			return 0;
		}
		//Feld laden in das Array pFuhrpark
		//...

		wahl = menu();
		switch (wahl)
		{
		case 'B':
		case 'b': return 0;
		case 'S':
		case 's': cout << "Bitte Anfangsbuchstaben der Fahrzeugmarke eingeben >>> ";
			cin >> wahl;
			wahl = toupper(wahl); //in Großbuchstaben konvertieren
			for (int i = 0; i < zaehler; i++)
			{
				pFuhrpark[i].getDaten(marke, typ, kennz, preis, km, status);
				if (marke[0] == wahl)
				{
					cout << "Fahrzeug: " << marke << ' ' << typ << endl
						<< "Kennzeichen: " << kennz << endl
						<< "aktueller Tachostand: " << km << endl
						<< "Tagespreis: " << preis << "€" << endl
						<< "Status: ";
					if (status == 0)
						cout << "frei" << endl << endl;
					else
						cout << "vermietet" << endl << endl;
				}
			}
			break;
		case 'V':
		case 'v': temp.vermieten(pFuhrpark, zaehler);
			break;
		case 'Z':
		case 'z': //...

			break;
		case 'N':
		case 'n': cout << "Geben Sie die Daten für das neue Fahrzeug ein: " << endl;
			cout << "Hersteller >>> "; cin.clear(); cin >> ws; getline(cin, marke);
			cout << "Fahrzeugtyp >>> "; cin.clear(); cin >> ws; getline(cin, typ);
			cout << "Kennzeichen >>> "; cin.clear(); cin >> ws; getline(cin, kennz);
			cout << "Tagespreis >>> "; cin >> preis;
			km = 0; status = 0;
			//Feld vergrößern für neues Fahrzeug
			delete[] pFuhrpark;	//Feld leeren vor dem Laden
			pFuhrpark = new CFahrzeug[zaehler + 1];
			if (pFuhrpark == NULL)
			{
				cout << "Nicht genügend Speicher für den Vorgang vorhanden!" << endl;
				system("pause");
				return 0;
			}
			//Feld laden in das Array pFuhrpark
			//...

			temp.setDaten(marke, typ, kennz, preis, km, status);
			pFuhrpark[zaehler] = temp;
			//gesamtes Feld speichern
			//...

			break;
		case 'L':
		case 'l': tempFeld = new CFahrzeug[zaehler - 1];
			if (tempFeld == NULL)
			{
				cout << "Nicht genügend Speicher für den Vorgang vorhanden!" << endl;
				//system("pause");
				return 0;
			}
			cout << "Folgende Fahrzeuge sind momentan im Fuhrpark:" << endl;
			for (int i = 0; i < zaehler; i++)
			{
				pFuhrpark[i].getDaten(marke, typ, kennz, preis, km, status);
				cout << "Fahrzeug: " << marke << ' ' << typ << endl
					<< "Kennzeichen: " << kennz << endl << endl;
			}
			cout << "Welches Fahrzeug soll gelöscht werden?\nGeben Sie das Kennzeichen ein >>> ";
			cin.clear(); cin >> ws;
			getline(cin, loeschen);
			fehler = true;
			for (int i = 0; i < zaehler; i++) //nach Kennzeichen suchen
			{
				pFuhrpark[i].getDaten(marke, typ, kennz, preis, km, status);
				if (kennz == loeschen && status == 0)
					fehler = false; //Fahrzeug gefunden
			}
			if (fehler == true)
			{
				cout << "Fahrzeug mit diesem Kennzeichen nicht gefunden oder das Fahrzeug ist noch vermietet!"
					<< endl << endl;
				break; //Case beenden, wenn kein Fahrzeug gefunden wurde
			}
			//Algorithmus zum 'Löschen' eines Elements aus dem Array			
			//...

			break;
		default: cout << "ungültige Eingabe!" << endl;
		}
		//system("pause");
		//system("cls");

		cout << "Noch ein mal? [J/N] "; YN = _getch();

	} while (YN == 'J' || YN == 'j');

	return 0;
}