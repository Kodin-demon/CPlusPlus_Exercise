#pragma once
#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <random>
using namespace std;

class CPlayer
{
private:
	int score;
public:
	CPlayer();
	~CPlayer();
	void dice(void);
	int getscore(void);
};

