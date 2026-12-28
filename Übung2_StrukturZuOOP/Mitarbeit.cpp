#include "Mitarbeiter.h"

int menu()
{
	int wahl = 0;
	cout << endl
		<< "------------------ Ihre Wahl? ------------------" << endl
		<< "0:\tProgrammende" << endl
		<< "1:\tAusgabe eines Mitarbeiters" << endl
		<< "2:\tMonatslohn eines Mitarbeiters" << endl
		<< "3:\tGesamt-Lohnsumme der Firma" << endl << endl;
	cin >> wahl;
	return wahl;
}
CMitarbeiter::CMitarbeiter() {
    PersNr = 0;
    Vorname = "";
    Nachname = "";
    StdLohn = 0.0;
    GebDatum.jahr = 1970;
    GebDatum.monat = 1;
    GebDatum.tag = 1;
}
CMitarbeiter::~CMitarbeiter() {

}
void CMitarbeiter::eingabe()
{
    CMitarbeiter person;
	char p;

	cout << "Nachname:\t\t"; cin >> person.Nachname;
	cout << "Vorname:\t\t"; cin >> person.Vorname;
	cout << "Geburtsdatum:" << endl << "[tt.mm.jjjj]\t\t"; cin >> person.GebDatum.tag >> p >> person.GebDatum.monat >> p >> person.GebDatum.jahr;
	cout << "Personalnummer:\t\t"; cin >> person.PersNr;
	cout << "Stundenlohn:\t\t"; cin >> person.StdLohn;

	return;
}
bool DateCheck(const t_date Datum) {
    bool Schalter = false;
    enum month {
        Jan = 1, Feb, Mar, Apr, Mai,
        Jun, Jul, Aug, Sep, Okt, Nov, Dez
    };
    
    //prüfen, ob Schaljahr
    if ((Datum.jahr % 400 == 0) || (Datum.jahr % 100 != 0 && Datum.jahr % 4 ==0))
        Schalter = true;
    else 
        Schalter = false;

    if (Datum.jahr < 1926 || Datum.jahr > 2026)
        return false;
    if (Datum.monat < 1 || Datum.monat > 12)
        return false;
    if ((Datum.monat == Jan || Datum.monat == Mar || Datum.monat == Mai || Datum.monat == Jul ||
        Datum.monat == Aug || Datum.monat == Okt || Datum.monat == Dez) && (Datum.tag < 1 || Datum.tag > 31)) {
        return false;
    }
    if ((Datum.monat == Feb && (Datum.tag < 1 || Datum.tag > 28) && Schalter == false)
        || (Datum.monat == Feb && ((Datum.tag < 1 || Datum.tag > 29) && Schalter == true)))
        return false;

    if ((Datum.monat == Apr || Datum.monat == Jun || Datum.monat == Sep || Datum.monat == Nov) 
        && Datum.tag < 1 || Datum.tag > 30)
        return false;
    
    return true;
}
void CMitarbeiter::ausgabe()
{
    CMitarbeiter person;

	cout << "\nName:\t" << person.Nachname << ", " << person.Vorname;
	cout << "\nGeburtsdatum:\t" << person.GebDatum.tag << "." << person.GebDatum.monat << "." << person.GebDatum.jahr;
	cout << "\nPersonalnummer:\t" << person.PersNr;
}