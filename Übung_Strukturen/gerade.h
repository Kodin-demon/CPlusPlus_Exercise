#pragma once
#include <iostream>
#include <windows.h>
#include <conio.h>
#include <math.h>
using namespace std;

//Strukturdeklaration
struct t_Point
{
	double Px, Py; //X und Y der Punkt
};

t_Point input();
void calcStraight(t_Point a, t_Point b);
void PrintPoint(const t_Point a,const t_Point b);
