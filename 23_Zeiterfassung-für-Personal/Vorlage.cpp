/*
#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <iomanip>
using namespace std;

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	int hour = 0, min = 0;
	const int Inp = 5 + 1;
	char aInput[Inp] = {};
	bool error = false;

	do {
		error = false;
		cout << "Zeit Eingeben [hh:mm] --->"; cin >> aInput;

		//Auf Ziffer prüfen
		if (!isdigit(aInput[0]) || !isdigit(aInput[1]) || !isdigit(aInput[3]) || !isdigit(aInput[4])) {
			error = true; //Fehler aufgetreten
		}
		else {
			//Von ASCII nach int umwandeln
			hour = ((aInput[0] - 48) * 10) + (aInput[1] - 48);
			min = atoi(&aInput[3]);
			if (hour < 0 || hour > 23 || min < 0 || min > 59) {
				error = true;
				continue;
			}
			error = false;
		}
	} while (error == true);


	cout << std::setfill('0') << std::setw(2) << endl << hour 
		<< ":" << std::setfill('0') << std::setw(2) << min << endl;

	return 0;
}
*/