#include "str_Manip.h"

int menu() {
	int wahl = 0;
	char a_Wahl[30], ch = 0;

	cout << "\n\n1........Anzahl der Zeichen des Textes ermitteln\n" <<
		"2........Anzahl eines bestimmten Zeichens im Zext ermitteln\n" <<
		"3........ein bestimmtes Zeichen aus dem Text durch ein anderes ersetzen\n" <<
		"4........die Zeichen des Textes alphabetisch sortieren\n" <<
		"5........den Text ausgeben\n" << 
		"6........einen neuen Text eingeben\n" <<
		"\n7........Erweiterte Bearbeitung" << "\n\tIhre Auswahl >>> ";

	cin.clear();
	cin >> ws;
	cin.getline(a_Wahl, sizeof a_Wahl);

	for (int n = 0; a_Wahl[n] != '\0'; n++) {
		if (a_Wahl[n] >= '1' && a_Wahl[n] <= '6') {
			a_Wahl[0] = a_Wahl[n];
		}
	}
	ch = a_Wahl[0];
	wahl = ch - '0';

	return wahl;
}
char AdvMenu()
{
	char wahl = '0';
	char a_Wahl[30], ch = 0;

	cout << "\n\n**********Erweiterte String-Bearbeitung**********\n" <<
		"[c]........Teilstring kopieren\n" <<
		"[d]........löscht Zeichen aus String\n" <<
		"[a]........hängt Zeichen an String an\n" <<
		"[i]........fügt Zeichen in String\n" <<
		"[r]........ersetzt Zeichen in String\n" <<
		"[x]........erweiterte Bearbeitung verlassen\n" << "\n\tIhre Auswahl >>> ";

	cin.clear();
	cin >> ws;
	cin.getline(a_Wahl, sizeof a_Wahl);

	for (int n = 0; a_Wahl[n] != '\0'; n++) {
		if (a_Wahl[n] >= 'a' || a_Wahl[n] <= 'd' || a_Wahl[n] <= 'c' || a_Wahl[n] <= 'i' || a_Wahl[n] <= 'r' || a_Wahl[n] == 'x') {
			wahl = a_Wahl[n];
		}
	}

	return wahl;
}
void str_input(char* p_string) {

		cin.clear();
		cin >> ws;
		cin.getline(p_string, 101);

}
int str_length(const char* p_string) {
	int i;

	for (i = 0; p_string[i] != '\0'; i++) 	

	return i;
}
int search_char(char z, const char* p_string) {
	int n = 0;

	z = tolower((unsigned char)z);

	for (int i = 0; p_string[i] != '\0'; i++) {
		if (tolower((unsigned char)p_string[i]) == z) {
			n++;
		}
	}

	return n;
}
void replace_char(char* p_string) {
	char o,r;

	cout << "\nVon  >>> "; cin >> o;
	cout << "\nNach >>> "; cin >> r;

	o = tolower(o);

	for (int i = 0; p_string[i] != '\0'; i++) {
		if (tolower(p_string[i]) == o) {
			p_string[i] = r;
		}
	}
}
void sort_char(char* p_string) {
	int temp,n;
	for (n = 0; p_string[n] != '\0'; n++) {}

	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - i - 1; j++) {
			if (p_string[j] > p_string[j + 1]) {
				// Swap adjacent elements
				temp = p_string[j];
				p_string[j] = p_string[j + 1];
				p_string[j + 1] = temp;
			}
		}
	}
}
void str_output(const char* p_string) {
	cout << p_string;
}

char* str_Copy(const char* p_string)
{
	char* p_copy = NULL;
	int pos = 0, n = 0, len = str_length(p_string), x = 0;
	bool error = false;
	cout << "es werden n Zeichen ab der Position p aus dem "
		<< " Originalstring kopiert" << endl << endl;
	cout << "aktueller Text:\t" << p_string << endl << endl;
	do {
		error = false;
		cout << "Ab welcher Position (1..." << len << ") soll kopiert werden? ";
		cin >> pos;
		if (pos > len)
			error = true;
		else {
			pos--; //Korrektur für Index
			x = len - pos; //maximal mögliche Zeichen
			cout << "Wie viele Zeichen (1..." << x << ") sollen kopiert werden? ";
			cin >> n;
			if (n > x)
			{
				error = true;
				cout << "\nfehlerhafte Eingaben für n oder Position!" << endl;
			}
		}
	} while (error == true);
	p_copy = new char[n + 1];
	if (p_copy == NULL)
	{
		cout << "\nkein Speicher verfügbar!" << endl;
		return nullptr; //leerer Pointer
	}
	for (int i = pos, k = 0; k < n; i++, k++)
		p_copy[k] = p_string[i];
	p_copy[n] = '\0'; //Nullterminierung
	return p_copy;

	/*
	int Pos = 0,Anz = 0,len = 0;

	for (len = 0; p_string[len] != '\0'; len++);
	
	cout << "\nAb welche Position: "; cin >> Pos; Pos--;
	cout << "\nWie viele Zeichen:  "; cin >> Anz;

	if (Pos + Anz > len) {Anz = len - Pos;}

	char* p_Copy = new char[Anz+1];

	for (int i = Pos, k = 0; k < Anz; i++, k++) {
		p_Copy[k] = p_string[i];
	}
	p_Copy[Anz] = '\0';

	return p_Copy;
	*/
}
void str_Delete(char* p_string)
{
	int pos = 0, n = 0, len = str_length(p_string), x = 0;
	bool error = false;
	cout << "es werden n Zeichen ab der Position p aus dem "
		<< " Originalstring gelöscht" << endl << endl;
	cout << "aktueller Text:\t" << p_string << endl << endl;
	do {
		error = false;
		cout << "Ab welcher Position (1..." << len << ") soll gelöscht werden? ";
		cin >> pos;
		if (pos > len)
			error = true;
		else {
			pos--; //Korrektur für Index
			x = len - pos; //maximal mögliche Zeichen
			cout << "Wie viele Zeichen (1..." << x << ") sollen gelöscht werden? ";
			cin >> n;
			if (n > x)
			{
				error = true;
				cout << "\nfehlerhafte Eingaben für n oder Position!" << endl;
			}
		}
	} while (error == true);
	for (int i = pos; p_string[i + n] != '\0'; i++)
		p_string[i] = p_string[i + n];
	p_string[len - n] = '\0'; //Nullterminierung
	return;
	/*
	int Pos = 0, Anz = 0,i = 0;

	cout << "\nAb welche Position: "; cin >> Pos; Pos--;
	cout << "\nWie viele Zeichen:  "; cin >> Anz;

	for (i=Pos;p_string[i+Anz] != '\0';i++) {
		p_string[i] = p_string[i + Anz];
	}
	p_string[i+1] = '\0';
	*/
}
void str_Insert(char* p_string)
{
	char* p_insert = NULL;
	char* p_temp = NULL; //für Sicherung Originalstring
	int pos = 0, len = str_length(p_string), x = 0;
	int insert_len = 0;
	bool error = false;
	cout << "es wird ein neuer Text ab der Position p in den "
		<< " Originalstring eingefügt" << endl << endl;
	cout << "aktueller Text:\t" << p_string << endl << endl;
	do {
		error = false;
		cout << "Ab welcher Position (1..." << len << ") soll eingefügt werden? ";
		cin >> pos;
		if (pos > len)
			error = true;
	} while (error == true);
	pos--; //Korrektur für Index
	x = 80 - len;
	p_insert = new char[x + 1];
	if (p_insert == NULL)
	{
		cout << "\nkein Speicher verfügbar!" << endl;
		return;
	}
	cout << "Geben Sie den Text ein, der an den Originalstring "
		<< "eingefügt werden soll (max. " << x << " Zeichen): ";
	str_input(p_insert);
	insert_len = str_length(p_insert); //Länge des neuen Textes
	if (insert_len > x)
	{
		cout << "\nDer Text ist zu groß zum Einfügen!" << endl;
		return;
	}
	//Originalstring sichern
	p_temp = new char[len + 1];
	for (int i = 0; p_string[i] != '\0'; i++)
		p_temp[i] = p_string[i];
	//neuen String einfügen
	for (int i = 0; i < insert_len; i++)
		p_string[pos + i] = p_insert[i];
	//Rest des Originalstring zurückschreiben
	for (int i = pos + insert_len, k = pos; p_temp[k] != '\0'; i++, k++)
		p_string[i] = p_temp[k];
	p_string[len + insert_len] = '\0';
	delete[] p_insert; p_insert = NULL;
	delete[] p_temp; p_temp = NULL;
	/*
	int len = 0;
	char a_Text[101] = { "" };

	for (len = 0; p_string[len] != '\0'; len++);

	cout << "Bitte geben Sie eine Textzeile ein (max 80 Zeichen)" << endl; str_input(a_Text);
	*/
}
void str_Add(char* p_string)
{
	char* p_add = NULL; //für Textanhang
	int len = str_length(p_string), add_len = 0, x = 0;

	x = 80 - len; //Anzahl der noch möglichen Zeichen für den Anhang
	p_add = new char[x + 1];
	if (p_add == NULL)
	{
		cout << "\nkein Speicher verfügbar!" << endl;
		return;
	}
	cout << "Geben Sie den Text ein, der an den Originalstring "
		<< "angehängt werden soll (max. " << x << " Zeichen): ";
	str_input(p_add);
	add_len = str_length(p_add); //Länge des Anhangs
	if (add_len > x)
	{
		cout << "\nDer Text ist zu groß zum Anhängen!" << endl;
		return;
	}
	//Leerzeichen einfügen
	p_string[len] = ' ';
	len++; //Länge korrigieren
	for (int i = 0; i < add_len; i++)
		p_string[len + i] = p_add[i];
	p_string[len + add_len] = '\0';
	delete[] p_add; p_add = NULL;
	return;
	/*
	int len = 0;
	char a_Text[101] = { "" };

	for (len = 0; p_string[len] != '\0'; len++);

	cout << "Bitte geben Sie eine Textzeile ein (max 80 Zeichen)" << endl;
	str_input(a_Text);

	for (int i = 0; a_Text[i] != '\0'; len++,i++);
	*/
}
void str_Replace(char* p_string)
{
	char* p_replace = NULL;
	char* p_temp = NULL; //für Sicherung Originalstring
	int pos = 0, len = str_length(p_string), x = 0;
	int n = 0; //Anzahl der Zeichen, die ersetzt werden sollen
	int replace_len = 0;
	bool error = false;
	cout << "es wird der Text ab der Position p im "
		<< " Originalstring ersetzt" << endl << endl;
	cout << "aktueller Text:\t" << p_string << endl << endl;
	do {
		error = false;
		cout << "Ab welcher Position (1..." << len << ") soll ersetzt werden? ";
		cin >> pos;
		if (pos > len)
			error = true;
		else
		{
			pos--; //Korrektur für Index
			x = len - pos; //maximal mögliche Zeichen
			cout << "Wie viele Zeichen (1..." << x << " sollen ersetzt werden? ";
			cin >> n;
			if (n > x)
			{
				error = true;
				cout << "\nfehlerhafte Eingabe für n oder Position!" << endl;
			}
		}
	} while (error == true);

	x = 80 - len;
	p_replace = new char[x + 1];
	if (p_replace == NULL)
	{
		cout << "\nkein Speicher verfügbar!" << endl;
		return;
	}
	cout << "Geben Sie den Text ein, der den Originalstring "
		<< "ersetzen soll (max. " << x << " Zeichen): ";
	str_input(p_replace);
	replace_len = str_length(p_replace); //Länge des neuen Textes
	if (replace_len > x)
	{
		cout << "\nDer Text ist zu groß zum Einfügen!" << endl;
		return;
	}
	//Originalstring sichern
	p_temp = new char[len + 1];
	for (int i = 0; p_string[i] != '\0'; i++)
		p_temp[i] = p_string[i];
	p_temp[len] = '\0';
	//neuen String einfügen
	for (int i = 0; i < replace_len; i++)
		p_string[pos + i] = p_replace[i];
	//Rest des Originalstring zurückschreiben
	for (int i = pos + replace_len, k = pos + n; p_temp[k] != '\0'; i++, k++)
		p_string[i] = p_temp[k];
	p_string[len + replace_len] = '\0';
	delete[] p_replace; p_replace = NULL;
	delete[] p_temp; p_temp = NULL;
}