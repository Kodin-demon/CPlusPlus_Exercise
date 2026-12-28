#include "CFahrzeug.h"

CFahrzeug::CFahrzeug() {
    mHersteller = "none";
    mTyp = "none";
    mKennzeichen = "none";
    mPreis = 0.0;
    mKM = 0;
    mStatus = 0;
}

void CFahrzeug::laden(ifstream& load)
{
    // TODO: Fügen Sie hier Ihren Implementierungscode ein..
}


int CFahrzeug::zaehlen()
{
	int counter = 0;
	ifstream load; //Lesender Zugriff
	//Datei lesen
	load.open("autovermietung.txt", ios::in);
	if (!load) {
		cout << "\nDatei kann nicht geöffnet werden!\n\n";
		return 0;
	}
	while (load.eof() == false) { //solange Dateiende nicht erreicht
		//load >> mHersteller;
		load.clear(); load.ignore(0); load >> ws;
		getline(load, this->mHersteller);
		load.clear(); load.ignore(0); load >> ws;
		getline(load, this->mTyp);
		load.clear(); load.ignore(0); load >> ws;
		getline(load, this->mKennzeichen);
		load >> mPreis;
		load >> mKM;
		load >> mStatus;
		if (!load.eof()) counter++;
	}
	load.close();
	return counter;
}


void CFahrzeug::FeldLaden(CFahrzeug Fuhrpark[])
{

}

void CFahrzeug::FeldSpeichern(CFahrzeug Fuhrpark[], int anz)
{

}

void CFahrzeug::vermieten(CFahrzeug Fuhrpark[], int anz)
{
	bool fehler = false;
	string vermietung = "";

	cout << "Folgende Fahrzeuge können vermietet werden:" << endl << endl;
	for (int i = 0; i < anz; i++)
	{
		if (Fuhrpark[i].mStatus == 0)
		{
			cout << "Fahrzeug: " << Fuhrpark[i].mHersteller << ' ' << Fuhrpark[i].mTyp << endl
				<< "Kennzeichen: " << Fuhrpark[i].mKennzeichen << endl << endl;
		}
	}
	cout << "Welches Fahrzeug soll vermietet werden?\nGeben Sie das Kennzeichen ein >>> ";
	cin.clear(); cin >> ws;
	getline(cin, vermietung);
	fehler = true;
	for (int i = 0; i < anz; i++)
	{
		if (Fuhrpark[i].mKennzeichen == vermietung)
		{
			cout << "Fahrzeug: " << Fuhrpark[i].mHersteller << ' ' << Fuhrpark[i].mTyp
				<< " mit dem Kennzeichen: " << Fuhrpark[i].mKennzeichen << " ist vermietet!" << endl << endl;
			Fuhrpark[i].mStatus = 1;
			fehler = false;
			break; //Schleife abbrechen
		}
	}
	if (fehler)
		cout << "Fahrzeug mit diesem Kennzeichen nicht gefunden!" << endl << endl;
	this->FeldSpeichern(Fuhrpark, anz);  //Änderung speichern
}

char menu()
{
	char wahl = 0;
	cout << "Autovermietung - NÜRNBERG" << endl << endl
		<< "[s] ... nach Fahrzeug suchen" << endl
		<< "[v] ... Fahrzeug vermieten" << endl
		<< "[z] ... Fahrzeug zurückgeben" << endl
		<< "[n] ... neues Fahrzeug anlegen" << endl
		<< "[l] ... Fahrzeug löschen" << endl
		<< "[b] ... Programm beenden" << endl
		<< endl << "Ihre Wahl ?   ";
	cin >> wahl;
	return wahl;
}