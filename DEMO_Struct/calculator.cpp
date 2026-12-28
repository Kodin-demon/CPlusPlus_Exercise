#include "calculatorr.h"

t_Bruch input()
{
	t_Bruch i = { 0,0 };
	char z;
	do {
		cin >> i.mZ >> z >> i.mN;
		if (i.mN == 0) {
			cout << "\nNenner darf nicht 0 sein!\n";
		}
	} while (i.mN == 0);

	return i;
}

void output(const t_Bruch b)
{
	if (b.mZ == b.mN) {
		cout << b.mZ / b.mN;
	}
	else if (b.mZ > b.mN) {
		cout << b.mZ / b.mN << " " << b.mZ % b.mN << "/" << b.mN;
	}
	else {
		cout << b.mZ << "/" << b.mN;
	}
}

t_Bruch add(t_Bruch a, t_Bruch b)
{
	t_Bruch result = { 0,0 };

	result.mN = a.mN * b.mN; //Gemeinsame Nenner
	result.mZ = (a.mZ * b.mN) + (b.mZ * a.mN);

	return result;
}