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


t_person eingabe();
void ausgabe(const t_person a);