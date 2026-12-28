#pragma once
#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <string>
using namespace std;

int menu();
char AdvMenu();
void str_input(char* p_string);
int str_length(const char* p_string);
int search_char(char z, const char* p_string);
void replace_char(char* p_string);
void sort_char(char* p_string);
void str_output(const char* p_string);

char* str_Copy(const char* p_string);
void str_Delete(char* p_string);
void str_Insert(char* p_string);
void str_Add(char* p_string);
void str_Replace(char* p_string);