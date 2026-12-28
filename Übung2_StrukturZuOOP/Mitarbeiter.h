#pragma once
#pragma once

#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <string>
using namespace std;

struct t_date {
	int jahr;
	int monat;
	int tag;
};
struct t_person {
	string Vorname;
	string Nachname;
	t_date GebDatum;
	int PersNr;
	double StdLohn;
};


int menu();
t_person eingabe();
// Gibt "true" zurück wenn ein gültige Datum übergegeben war
bool DateCheck(const t_date Datum);
void ausgabe(const t_person a);

class CMitarbeiter {
	private:
		string Vorname;
		string Nachname;
		t_date GebDatum;
		int PersNr;
		double StdLohn;
	private:
		bool DatumCheck(t_date GebDatum);
	public:
		CMitarbeiter();
		~CMitarbeiter();
		void eingabe();
		void ausgabe();
		float Monatslohn();
		void getName(string* name);
};