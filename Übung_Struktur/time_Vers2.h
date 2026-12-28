#pragma once
/* time_Vers2.h --> Addition und Subtraktion von Zeiten mit Hilfe einer
Strukturvariable für die Zeitangaben */
#include <iostream>
#include <iomanip>
#include <string.h>
using namespace std;
#define FORMAT setfill('0') << setw (2) //Ausgabe-Formatierung
//Deklaration der Strukturvariable
struct t_time // damit wird ein neuer Datentyp t_time geschaffen ...
{
	char varTag[12]; // ... mit diesen Struktur-Elementen.
	int varStd;
	int varMin;
	int varSek;
};
//Deklaration der Funktionen
void eingabe(t_time* p_zeit); // übernimmt einen Referenz auf ...
void ausgabe(t_time* p_zeit); // ... eine Instanz von t_time
int pruef(int a, int b, int c); // übernimmt verschiedene Variablen (call-by-value)
// beide Funktionen übernehmen die Operanden als Referenz ...
// ... und schreiben das Ergebnis in einen Zeiger
void add(t_time* p_zeit1, t_time* p_zeit2, t_time* p_erg);
void sub(t_time* p_zeit1, t_time* p_zeit2, t_time* p_erg);
int uebertrag(int x, int varMax);
int unterlauf(int x);