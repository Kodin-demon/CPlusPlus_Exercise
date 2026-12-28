#include "v_list.h"

void init_list(t_Person* p_head, t_Person* p_end)
{
	p_head->p_next = p_end; //Kopf bekommt die Adresse von Ende
	p_end->p_next = p_end; //Ende bekommt die eigene Adresse
	return;
}

void insert_element(t_Person* p_head)
{
	//neues Listenelement erzeugen
	t_Person* p_new = NULL;
	p_new = new t_Person;	//Speicher dynamisch allokieren (reservieren)
	if (p_new == NULL) //prüfen, ob genügend Speicher frei ist
	{
		cout << "kein Speicher frei!" << endl;
		return;
	}
	t_Person* p_list = NULL; //Zeiger zum Durchsuchen/Durchlaufen der Liste
	//Eingabe der Daten
	cout << "Nachname eingeben: ";
	cin.clear(); cin.ignore(0);
	cin >> ws;
	getline(cin, p_new->name);
	cout << "Alter eingeben: ";
	cin >> p_new->age;
	//Position finden, an der das neue Element eingefügt wird
	p_list = p_head; //Zeiger auf den Beginn der Liste setzen
	while (p_list->p_next != (p_list->p_next)->p_next)
	{
		//prüfen, ob Listenende erreicht ist
		if (p_list->p_next == (p_list->p_next)->p_next)
			break; //wenn Listende erreicht, dann abbrechen
		//andernfalls Zeiger erhöhen auf nächstes Element
		p_list = p_list->p_next;
	}
	//Adresse des neuen Elements in die Liste einfügen
	p_new->p_next = p_list->p_next;
	p_list->p_next = p_new;
}

void print_list(t_Person* p_head)
{
	t_Person* p_list = NULL;  //Zeiger zum Durchlaufen der Liste (Iterator)
	p_list = p_head->p_next; //erstes Element mit Daten! Kopf enthält keine Daten!
	cout << "... Liste ................." << endl
		<< "Name\t\tAlter" << endl
		<< "---------------------------------------------------" << endl;
	//Schleife zum Ausgeben der Listenelemente
	while (p_list != p_list->p_next) //solange Ende der Liste nicht erreicht
	{
		cout << p_list->name << "\t\t" << p_list->age << endl;
		p_list = p_list->p_next; //auf das nächste Element zeigen
		//p_Liste wird mit der Adresse vom nächsten Element überschrieben
	}
	cout << "... Listenende ............" << endl;
	return;
}

void find_element(t_Person* p_head)
{
	string str; //Suchstring für Name
	t_Person* p_list = NULL;

	cout << "Nach welchem Namen soll gesucht werden? ";
	cin.clear(); cin.ignore(0);
	cin >> ws;
	getline(cin, str);
	p_list = p_head->p_next; //auf erste Element zeigen
	while (p_list != p_list->p_next)
	{
		if (str == p_list->name)
			break; //wenn gesuchter Name gefunden, Schleife abbrechen
		p_list = p_list->p_next;
	}
	if (p_list == p_list->p_next) //wenn Ende erreicht
	{
		cout << "Name " << str << " ist nicht vorhanden!" << endl;
	}
	else
	{
		cout << p_list->name << " ist " << p_list->age
			<< " Jahre alt." << endl;
	}
	return;
}

void delete_element(t_Person* p_head)
{
	string str; //Suchstring für Name
	t_Person* p_list = NULL;

	cout << "Nach welchem Namen soll gesucht werden? ";
	cin.clear(); cin.ignore(0);
	cin >> ws;
	getline(cin, str);
	p_list = p_head; //auf erste Element zeigen
	while (p_list != p_list->p_next)
	{
		if (str == (p_list->p_next)->name) //suchen vom Vorgänger aus!!!
			break; //wenn gesuchter Name gefunden, Schleife abbrechen
		p_list = p_list->p_next;
	}
	if (p_list == p_list->p_next) //wenn Ende erreicht
	{
		cout << "Name " << str << " ist nicht vorhanden!" << endl;
	}
	else
	{
		p_list->p_next = (p_list->p_next)->p_next;
	}
	return;
}
