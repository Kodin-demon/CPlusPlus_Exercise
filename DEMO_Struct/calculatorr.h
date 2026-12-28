#pragma once
#include <iostream>
#include <windows.h>
#include <conio.h>
#include <math.h>
using namespace std;

//Strukturdeklaration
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