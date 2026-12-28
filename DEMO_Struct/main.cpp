#include "calculatorr.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	t_Bruch a, b, result;
	char YN = 0, op = '0';

	do {
		//Eingabe
		cout << "Bruchrechner:\n\n" << "1. Bruch eingeben [a/b]: "; a = input();
		cout << "\n2. Bruch eingeben [a/b]: "; b = input();
		cout << "\nWählen Ihre Operator [+ - * /]: "; cin >> op;

		//Verarbeitung
		switch (op) {
		case '+':
			result = add(a, b);
			break;
		case '-':
			break;
		case '*':
			break;
		case '/':
			break;
		default:
			cout << "Falsche Eingabe!";
			break;
		}

		//Ausgabe
		output(a);
		cout << " + ";
		output(b);
		cout << " = ";
		output(result);
		cout << "\n	";

		cout << "Noch ein mal? [J/N] "; YN = _getch();

	} while (YN == 'J' || YN == 'j');

	return 0;
}