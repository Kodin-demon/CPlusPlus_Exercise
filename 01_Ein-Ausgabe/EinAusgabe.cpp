/*
Project:	01_Eingabe/Ausgabe
Author:		Konstantin Nikonorov
Erstellt am:18.09.2025
Version:	1.0
Quelle:		EinAusgabe.cpp
*/

#include <iostream> //Bibliothek einblenden
// "#"			ist der Anfang einer Präprozessoranweisung
// "<iostream>" ist ein Bibliothek für Eingaben
// "include"	ist genutz um Bibliotheken einblenden
using namespace std; // Namensraum festlegen
// "std"		meint Standart

int main() // Beginn der Hauptfunction
// Intenger "int" -- ist der Datentyp für Rückgabe - ganze Zahl
{
	char aName[30]; // [] -- ist ein Array und "30" sagt wie viel man eingeben kann
	//^^ Charakter -- Alles was auf Tastatur Eingegeben sein kann
	cout << "Are you worthy //Y/N// ";
	//^^ Console Out -- Ausgabe in Console
	cin >> aName;
	//^^ Console In -- Eingabe von Console in ein Variable 
	cout << "Doesnt matter. You are worthy";
	//	 ^^ Muss ich merken zu nutzen
	
	
	return 0; // Rückgabewert für Betriebsystem
}

static void not_main()
{
	

}
