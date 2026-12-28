#pragma once
#include <iostream>
#include <windows.h>
#include <conio.h>
#include <math.h>
using namespace std;

class CBruch
{
private:
	//Zähler und Nenner
	int mZ, mN;
public:
	//Konstruktor und Destruktor
	CBruch(void);
	~CBruch();

	//Input und Output Funktionen
	void input(void);
	void output(void);

	//Rechen Funktionen
	CBruch operator + (CBruch b);
	CBruch operator - (CBruch b);
	CBruch operator *(CBruch b);
	CBruch operator /(CBruch b);

	friend istream& operator >>(istream& is, CBruch& Bruch);
	friend ostream& operator <<(ostream& os, CBruch& Bruch);
private:
	//Ausgabefunktion für output()
	void kue();
};



/*
class CBruch
{
private:
	//Zähler und Nenner
	int mZ, mN;
public:
	//Konstruktor und Destruktor
	CBruch(void);
	~CBruch();

	//Input und Output Funktionen
	void input(void);
	void output(void);

	//Rechen Funktionen
	CBruch add(CBruch b);
	CBruch sub(CBruch b);
	CBruch mult(CBruch b);
	CBruch div(CBruch b);
private:
	//Ausgabefunktion für output()
	void kue();
};
*/

/*
struct t_Bruch
{
	int mZ, mN; //Zähler und Nenner
};

t_Bruch input();
void output(const t_Bruch b);
t_Bruch add(t_Bruch a, t_Bruch b);
t_Bruch sub(t_Bruch a, t_Bruch b);
t_Bruch mult(t_Bruch a, t_Bruch b);
t_Bruch div(t_Bruch a, t_Bruch b);
*/
/*
class CBruch 
{
private:
	// Struktur für speicherung von Brücher
	struct CBruch
	{
		//Zähler und Nenner
		int mZ, mN; 
	};
public:
	//Konstruktor und Destruktor
	CBruch();
	~CBruch();

	//Input und Output Funktionen
	void input(void);
	void output(void);

	//Rechen Funktionen
	CBruch add(CBruch a, CBruch b);
	CBruch sub(CBruch a, CBruch b);
	CBruch mult(CBruch a, CBruch b);
	CBruch div(CBruch a, CBruch b);
private:
	//Ausgabefunktion für output()
	void kue(CBruch* b); 
};
*/