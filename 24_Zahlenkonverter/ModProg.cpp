#include "ModProg.h"

void deztobin(unsigned dez)
{
	char a_Bin[34] = { 0 };
	unsigned number = dez;
	int i = 0;

	//von dez nach bin konvertieren mithilfe des Restwertverfahrens
	for (i; number != 0; i++)
	{
		a_Bin[i] = number % 2 + 48; //Konvertierung in bin und anschließend nach ASCII
		number /= 2;
	}

	i--; //Korrektur des Index (Schleifenzähler) vor der Ausgabe
	//String in a_Bin rückwärts!! ausgeben
	cout << "\n\t* binär: \t";
	for (i; i >= 0; i--)
	{
		cout << a_Bin[i];
		if (!(i % 4)) cout << ' '; //--> wenn vier Stellen ausgegeben, dann Leerzeichen
	}
	return;
}
void deztohex(unsigned dez)
{
	char a_Hex[10] = { 0 };
	unsigned number = dez;
	int i = 0, rest = 0;
	for (i; number != 0; i++)
	{
		rest = number % 16;
		if (rest > 9) //prüfen ob Ergebnis eine Ziffer ist
			a_Hex[i] = rest + 55; //wenn nicht, dann in Buchstabe A-F konvertieren
		else
			a_Hex[i] = rest + 48;
		number /= 16;
	}
	i--;
	cout << "\n\t* hexadezimal: \t";
	for (i; i >= 0; i--)
	{
		cout << a_Hex[i];
		if (!(i % 2)) cout << ' ';
	}
	cout << endl;
	return;
}
unsigned input()
{
	/*
	int n = 0;
	const int maxLan = 80 + 1;
	char aEingabe[maxLan];
	unsigned int sum = 0;

	cin.clear();
	cin >> ws;
	cin.getline(aEingabe, sizeof aEingabe);

	if (tolower(aEingabe[0]) == 'd')
	{
		if (_atoi64(&aEingabe[1]) > 4294967295 || _atoi64(&aEingabe[1]) == -1) return 0;
		return _atoi64(&aEingabe[1]);
	}
	else if (tolower(aEingabe[0]) == 'b')
	{ 
		aEingabe[0] = '0';
		for (n = 0; aEingabe[n] != '\0'; n++) {}
		n -= 1;
		for (int z = 0; n > -1; n--, z++) {
			sum += (aEingabe[z] - '0') 
				* pow(2, n);
		}
		return sum;
	}
	else if (tolower(aEingabe[0]) == 'h')
	{ 
	
	}
	else {
		cout << "\nZahlenformat unbekannt!!!" << endl;
		return 0;
	}
	*/
	char a_input[34], sys;	//Variablen zur Eingabe als String
	int positions = 0, base = 0, value2[33] = { 0 }, value16[10] = { 0 }, exp = 0; //Variablen zur Konvertierung
	unsigned value10; //Variable für Dezimalzahl

	cin.clear();
	cin >> ws;
	cin.getline(a_input, sizeof a_input); //Zahl als String einlesen
	//Zahlensystem ermitteln
	sys = tolower(a_input[0]);
	//erstes Zeichen im String durch Ziffer '0' ersetzen
	a_input[0] = '0';

	//Anzahl der Stellen ermitteln 
	// --> "leere" for-Schleife solange a_input[positions] ungleich '\0' positions erhöhen
	for (positions = 0; a_input[positions] != '\0'; positions++);

	switch (sys)
	{
	case 'b':
		base = 2;
		value10 = 0;
		if (positions > 33) //maximale Anzahl von Zeichen
		{
			cout << "\033[1J\033[3J\033[H"; // Bildschirm löschen
			cout << "\nBinärzahl zu groß!"
				<< "\nMaximal 32 Bit lange Binärzahl eingeben.\n" << endl;
			return 0; //Funktion beenden bei fehlerhafter Eingabe!
		}
		//Prüfen, ob nur Ziffern 0 und 1
		for (int i = 0; i < positions; i++)
		{
			if (isdigit(a_input[i]) == false || a_input[i] > 49) //48 ='0' und 49 = '1'
			{
				cout << endl << "\nFalsches Zahlenformat für eine Binärzahl!"
					<< "\nNur 0 oder 1 möglich.\n" << endl;
				return 0;
			}
			//char in int wandeln --> einzelne Stellen werden benötigt um anschließend in Dezimalzahl zu konvertieren
			value2[i] = static_cast <int> (a_input[i] - 48);
			//Funktion atoi(...) hier nicht sinnvoll!!
		}
		//int-Zahlen (einzelne Stellen!) in dez konvertieren --> Feld value2[...] verwenden
		//mithilfe des jeweiligen Stellenwertes (... Hunderter, Zehner, Einer)
		for (int i = 0, exp = positions - 1; i < positions; i++, exp--)
			value10 += pow(base, exp) * value2[i];
		return value10; //Dezimalzahl zurückgeben
		break;
	case 'd':
		base = 10;
		value10 = 0;
		//prüfen auf max. Stellenzahl
		if (positions > 11) //maximale Anzahl von Zeichen
		{
			cout << "\033[1J\033[3J\033[H"; // Bildschirm löschen
			cout << "\nDezimalzahl zu groß!"
				<< "\nMaximal 10stellige Dezimalzahl eingeben.\n" << endl;
			return 0; //Funktion beenden bei fehlerhaften Eingabe!
		}

		//prüfen ob größere Zahl als max_INT eingegeben wurde
		//ist unbedingt nötig  (Darstellung von Zahlen am Bsp. des Zahlenkreis) --> 4 294 967 296 = 0 !!!
		if (_atoi64(&a_input[1]) > 4294967295) //max. Zahl für Funktion atoi(...) ist 294967295!
		{
			cout << "\nDezimalwert zu groß!"
				<< "\n4294967295 ist die max. Dezimalzahl.\n" << endl;
			return 0;
		}
		//Prüfen, ob nur Ziffern 0 bis 9 mit Funktion isdigit(..)
		for (int i = 0; i < positions; i++)
		{
			if (isdigit(a_input[i]) == false)
			{
				cout << endl << "\nFalsches Zahlenformat für eine Dezimalzahl!"
					<< "\nNur 0 bis 9 möglich.\n" << endl;
				return 0;
			}
		}
		//String in Zahl wandeln
		// _atoi64(...) für int größer als 294967295 verwenden
		value10 = _atoi64(&a_input[1]);
		return value10;
		break;
	case 'h':
		base = 16;
		value10 = 0;
		//prüfen auf max. Stellenzahl
		if (positions > 9) //maximale Anzahl von Zeichen
		{
			cout << "\033[1J\033[3J\033[H"; // Bildschirm löschen
			cout << "\Hexadezimalzahl zu groß!"
				<< "\nMaximal 8 Stellen für die Hexadezimalzahl eingeben.\n" << endl;
			return 0; //Funktion beenden bei fehlerhaften Eingabe!
		}

		for (int i = 0; i < positions; i++)
		{
			//Prüfen, ob nur Ziffern und Buchstaben 'A' - 'F'
			//Buchstaben in Grossbuchstaben umwandeln mit toupper(...)
			a_input[i] = toupper(a_input[i]);
			//48='0' 49='1' ... 57='9' ... 65='A' ... 70='F'
			if (isdigit(a_input[i]) == false)
			{
				//Buchstaben A-F prüfen
				if (a_input[i] < 65 || a_input[i] > 70)
				{
					cout << endl << "\nFalsches Zahlenformat für eine Hexadezimalzahl!"
						<< "\nNur Ziffern 0 - 9  und Buchstaben A - F möglich.\n" << endl;
					return 0;
				}
			}
			//char in int wandeln --> Feld value16[...] verwenden!
			if (isdigit(a_input[i]) == false)
				value16[i] = a_input[i] - 55; //für Buchstaben
			else
				value16[i] = a_input[i] - 48; //für Ziffern
		}
		//int-Zahlen(einzelne Stellen!) in dez wandeln
		for (int i = 0, exp = positions - 1; i < positions; i++, exp--)
			value10 += pow(base, exp) * value16[i];
		return value10;
		break;
	default:
		cout << endl << "\nFalsches Zahlenformat angegeben!"
			<< "\nNur 'b', 'd' oder 'h' voranstellen!\n" << endl;
		return 0;
	}
	return 0;
}