#pragma once
#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

struct t_Person	//neue Struktur
{
	string name;
	int age;
	t_Person* p_next; //Zeiger auf Elemente vom Typ t_Person
};
//Funktionsdeklaration
void init_list(t_Person* p_head, t_Person* p_end);
//zwei Elemente mit Pointer, da die Elemente in der Funktion verändert werden
void insert_element(t_Person* p_head);
void print_list(t_Person* p_head);
void find_element(t_Person* p_head);
void delete_element(t_Person* p_head);