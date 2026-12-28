#include "Mitarbeit.h"

t_person eingabe()
{	
	t_person person;
	char p;

	cout << "Nachname:\t\t"; cin >> person.Nachname;
	cout << "Vorname:\t\t"; cin >> person.Vorname;
	cout << "Geburtsdatum:" << endl << "[tt.mm.jjjj]\t\t"; cin >> person.GebDatum.tag >>p>> person.GebDatum.monat >>p>> person.GebDatum.jahr;
	cout << "Personalnummer:\t\t"; cin >> person.PersNr;
	cout << "Stundenlohn:\t\t"; cin >> person.StdLohn;
	
	return person;
}
void ausgabe(const t_person a)
{
	cout << "\nNachname:\t" << a.Nachname << "\nVorname:\t" << a.Vorname;
	cout << "\nGeburtsdatum:\t" << a.GebDatum.tag << "." << a.GebDatum.monat << "." << a.GebDatum.jahr;
	cout << "\nPersonalnummer:\t" << a.PersNr << "\nStundenlohn:\t" << a.StdLohn << "€\n";
}