#include "v_list.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);
	t_Person head, end;  //zwei Instanzen für die Liste erzeugen
	//Liste initialisieren
	init_list(&head, &end);
	char wahl = 0;
	do {
		cout << "\nPersonalliste\n"
			<< "a...Ausgabe alle Personen\n"
			<< "e...Einfügen neue Person\n"
			<< "l...Löschen einer Person\n"
			<< "s...Suchen nach einer Person\n"
			<< "x...Programmende\n"
			<< "\nIhre Wahl? ";
		cin >> wahl;
		switch (wahl)
		{
		case 'a': print_list(&head); break;
		case 'e': insert_element(&head); break;
		case 'l': delete_element(&head); break;
		case 's': find_element(&head); break;
		case 'x': return 0;
		}
	} while (wahl != 'x');
	return 0;
}