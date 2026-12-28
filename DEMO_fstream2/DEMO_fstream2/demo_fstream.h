#pragma once
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct t_Data {
	string Name;
	int Tel = 0;
};
void loadData(t_Data* p_Daten,int count);		//Lädt das Data
void saveData(const t_Data Daten);	//Speichert einen Datensatz
int countData();					//Datensätze aus Datei auslesen
