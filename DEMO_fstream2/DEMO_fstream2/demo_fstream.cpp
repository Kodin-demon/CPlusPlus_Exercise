#include "demo_fstream.h"

void loadData(t_Data* p_Daten, int count)
{
	ifstream load; //Lesender Zugriff
	//Datei lesen
	load.open("test.txt", ios::in);
	if (!load) {
		cout << "\nDatei kann nicht geöffnet werden!\n\n";
		return;
	}
	for (int i = 0; i < count; i++) {
		load >> p_Daten[i].Name;
		load >> p_Daten[i].Tel;
	}
	load.close();
}
void saveData(const t_Data Daten)
{
	ofstream save; //Schreibender Zugriff
	//Datei Speichern
	save.open("test.txt", ios::app | ios::_Nocreate);
	if (!save) {
		cout << "\nDatei kann nicht geöffnet werden!\n\n";
		return;
	}
	save << Daten.Name << endl << Daten.Tel << endl;
	save.close();
}
int countData()
{
	int counter = 0;
	t_Data temp;
	ifstream load; //Lesender Zugriff
	//Datei lesen
	load.open("test.txt", ios::in);
	if (!load) {
		cout << "\nDatei kann nicht geöffnet werden!\n\n";
		return 0;
	}
	while (load.eof() == false) { //solange Dateiende nicht erreicht
		load >> temp.Name;
		load >> temp.Tel;
		if (!load.eof()) counter++;
	}
	load.close();
	return counter;
}