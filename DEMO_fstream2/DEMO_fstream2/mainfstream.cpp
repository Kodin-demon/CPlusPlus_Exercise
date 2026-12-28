#include "demo_fstream.h"

int main()
{
	string newName, Name;
	int newTel = 0, Tel = 0, wahl = 0;
	int count = countData();

	t_Data temp;
	t_Data* p_Daten;
	p_Daten = new t_Data[count];

	cout << "Es wurden " << count << " Datensätze gelesen" << endl;
	loadData(p_Daten, count);

	for (int i = 0; i < count; i++) {
		cout <<endl<< i + 1 << ".Name:\t\t" << p_Daten[i].Name
			<< "\n  Telefon:\t" << p_Daten[i].Tel;
	}

	do {
		cout << endl << "\n0.\tProgrammende" << endl
			<< "1.\tNeuer Datensatz" << endl
			<< "2.\tDatensatz ausgeben" << endl
			<< "\nEingabe >>> ";
		cin >>wahl;
		switch (wahl)
		{
		case 0:
			delete[] p_Daten;
			return 0;
		case 1:
			cout << "\nName: "; cin >> temp.Name;
			cout << "\nTelefon: "; cin >> temp.Tel;
			saveData(temp);
			//Daten aktualisieren
			delete[] p_Daten;
			count = countData();
			p_Daten = new t_Data[count];
			if (p_Daten == NULL) {
				cout << "Kein Speicher!!!";
				break;
			}
			loadData(p_Daten, count);
			break;
		case 2:
			cout << "\nWelche Datensatz ausgeben [1..." << count << "]" << endl;
			cin >> wahl;
			if (wahl < 1 || wahl > count)
				cout << "\nFalsche Eingabe!!!" << endl;
			cout << "\nName:\t" << p_Daten[wahl-1].Name
				<< "\nTelefon:" << p_Daten[wahl-1].Tel;
			break;
		default:
			cout << "\nFalsche Eingabe!!!";
		}

	} while (true);

	return 0;
}