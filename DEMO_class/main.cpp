#include "Calcultator.h"

int main()
{
	SetConsoleCP(1252);
	SetConsoleOutputCP(1252);

	CBruch b0, b1, result;
	char YN = 0, op = '0';

	do {
		//Eingabe
		cout << "Bruchrechner:\n" << endl;
		cout << "1. Bruch eingeben [a/b]: "; // b0.input();
		cin >> b0;
		cout << "\n2. Bruch eingeben [a/b]: ";// b1.input();
		cin >> b1;

		//Verarbeitung
		do {
			cout << "\nWählen Ihre Operator [+ - * /]: "; cin >> op;
			//Aufruf der Überladener Operator
			//result = b1.operator+(b0)
			//Besser
			switch (op) {
			case '+':
				//result = b1.add(b0);
				result = b0 + b1;
				break;
			case '-':
				//result = b0.sub(b1);
				result = b0 - b1;
				break;
			case '*':
				//result = b1.mult(b0);
				result = b0 * b1;
				break;
			case ':':
				//result = b0.div(b1);
				result = b0 / b1;
				break;
			default:
				cout << "\n\tFalsche Eingabe!";
				break;
			}
		} while (op != '+' && op != '-' && op != '*' && op != ':');

		//Ausgabe
		//b0.output();
		cout << b0;
		cout << " " << op << " ";
		//b1.output();
		cout << b1;
		cout << " = ";
		result.output();
		cout << "\n";

		cout << "\nNoch ein mal? [J/N] "; YN = _getch();

	} while (YN == 'J' || YN == 'j');

	return 0;
}