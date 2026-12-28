#pragma once
#include <iostream>
#include <Windows.h>
#include <conio.h>

using namespace std;

class CRGB_Color
{
private:
	short Rot;
	short Grün;
	short Blau;
public:
	CRGB_Color();
	CRGB_Color(short Rot, short Grün, short Blau) { this->Rot = (Rot >= 0 && Rot <= 255) ? Rot : 0; this->Grün = (Grün >= 0 && Grün <= 255) ? Grün : 0; this->Blau = (Blau >= 0 && Blau <= 255) ? Blau : 0;};
	~CRGB_Color();
	void setColor(short Rot, short Grün, short Blau) { this->Rot = (Rot >= 0 && Rot <= 255) ? Rot : 0; this->Grün = (Grün >= 0 && Grün <= 255) ? Grün : 0; this->Blau = (Blau >= 0 && Blau <= 255) ? Blau : 0; };
	short getR() { return this->Rot; };
	short getG() { return this->Grün; };
	short getB() { return this->Blau; };
	void display();
	bool chooseColor();
};

