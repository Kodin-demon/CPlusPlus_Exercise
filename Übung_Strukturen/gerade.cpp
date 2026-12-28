#include "gerade.h"

t_Point input()
{
	t_Point i = { 0,0 };
	char z;
	cin >> i.Px >> z >> i.Py;
	return i;
}

void calcStraight(t_Point a, t_Point b)
{
	double m = 0,c=0;

	if (a.Px == b.Px) {
		cout << "\nDie Gerade durch die beiden Punkte ist eine senkrechte Linie" << endl;
	}
	else if (a.Py == b.Py) {
		cout << "\nDie Gerade durch die beiden Punkte ist eine waagrechte Linie" << endl;
	}
	else {
		cout << "\nFür die Geraade y = m*x + c\n" << "Durch die beide Punkte P1 und P2 gilt:" << endl;
		m = (a.Py - b.Py) / (a.Px - b.Px);
		c = a.Py - (a.Px * m);
		cout << "m = " << m << " und c = " << c << endl;
	}
}

void PrintPoint(const t_Point a, const t_Point b)
{
	cout << "\nErster Punkt:  P1 = (" << a.Px << ", " << a.Py << ")" << endl;
	cout << "Zweiter Punkt: P2 = (" << b.Px << ", " << b.Py << ")" << endl;
}
