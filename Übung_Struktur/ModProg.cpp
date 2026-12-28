#include "time_Vers2.h"
// übernimmt die Eingabe in eine Instanz des Struktur-Datentyps t_time
void eingabe(t_time* p_zeit) 
{
	char text[12];
	bool failure = false;
	int h = 0, min = 0, sec = 0;
	do {
		failure = false;

		cin.clear(); cin.ignore(0);
		cin.getline(text, sizeof(text));

		if (!isdigit(text[0]) || !isdigit(text[1])) failure = true;
		if (!isdigit(text[3]) || !isdigit(text[4])) failure = true;
		if (!isdigit(text[6]) || !isdigit(text[7])) failure = true;
		
		if (failure) {
			cout << "\nFalsche Eingabe!" << "\nBitte korrekte Zeit eingeben [hh:mm:ss]>>>";;
			continue;
		}
		else {
			h = atoi(&text[0]);
			min = atoi(&text[3]);
			sec = atoi(&text[6]);
		}
		if (pruef(h, min, sec)) failure = true;
	} while (failure);

	p_zeit->varStd = h;
	p_zeit->varMin = min;
	p_zeit->varSek  = sec;
	
}
// übernimmt die Ausgabe einer Instanz des Struktur-Datentyps t_time
void ausgabe(t_time* p_zeit) 
{
	cout << p_zeit->varTag << " "<< FORMAT << p_zeit->varStd << ":" << p_zeit->varMin << ":" << p_zeit->varSek;
}
// überprüft, ob die eingegebenen Werte innerhalb des gültigen Bereiches liegen
int pruef(int a, int b, int c)
{	
	if (a < 0 || b < 0 || c < 0 || a > 23 || b > 59 || c > 59){
		cout << "\nEingabe in Feld/er [";
		if (a < 0 || a > 23) {
			cout << " Stunden ";
		}
		if (b < 0 || b > 59) {
			cout << " Minuten ";
		}
		if (c < 0 || c > 59) {
			cout << " Sekunden ";
		}
		cout << "] ist fehlerhaft." << "\nBitte korrekte Zeit eingeben [hh:mm:ss]>>>";
		return 1;
	}
	return 0; 
}
// addiert zwei Instanzen des Struktur-Datentyps t_time ...
// ... und liefert das Ergebnis über einen Zeiger zurück
void add(t_time* p_zeit1, t_time* p_zeit2, t_time* p_erg) 
{  
	//Anzahl von Sekunden in einem Tag
	const unsigned int SecTag = 86400;
	int h = 0, min = 0, sec = 0;

	h = p_zeit1->varStd + p_zeit2->varStd;
	min = p_zeit1->varMin + p_zeit2->varMin;
	sec = p_zeit1->varSek + p_zeit2->varSek;

	sec += ((h * 60) + min) * 60;

	if (uebertrag(sec, SecTag)) {
		sec = sec - SecTag;
		strcpy_s(p_erg->varTag, "morgen");
	}

	h = sec / 3600;
	min = (sec / 60) % 60;
	sec = sec % 60;

	p_erg->varStd = h;
	p_erg->varMin = min;
	p_erg->varSek = sec;

}
// subtrahiert zwei Instanzen des Struktur-Datentyps t_time ...
// ... und liefert das Ergebnis über einen Zeiger zurück
void sub(t_time* p_zeit1, t_time* p_zeit2, t_time* p_erg) 
{  

}
// gibt einen eventuellen Übertrag bei der Addition zurück
int uebertrag(int x, int varMax) 
{  
	if (x > varMax)
		return 1;
	else
		return 0; 
}
// gibt einen eventuellen 'borrow' bei der Subtraktion zurück
int unterlauf(int x) 
{  
	if (x < 0)
		return 1;
	else
		return 0;
}