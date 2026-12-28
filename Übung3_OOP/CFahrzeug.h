#pragma once
#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <string>
#include <fstream>
using namespace std;
class CFahrzeug
{
	string mHersteller;
	string mTyp;
	string mKennzeichen;
	float mPreis;
	int mKM;
	int mStatus;
	void laden(ifstream& load);
public:
	CFahrzeug();
	CFahrzeug(string H, string T, string K, float P, int KM, int S) {
		this->mHersteller = H;
		this->mTyp = T;
		this->mKennzeichen = K;
		this->mPreis = P;
		this->mKM = KM;
		this->mStatus = S;
	};
	int zaehlen();
	void FeldLaden(CFahrzeug Fuhrpark[]);
	void FeldSpeichern(CFahrzeug Fuhrpark[], int anz);
	void getDaten(string& marke, string& typ, string& kennz, float& preis, int& km, int& status) {
		marke = this->mHersteller;
		typ = this->mTyp;
		kennz = this->mKennzeichen;
		preis = this->mPreis;
		km = this->mKM;
		status = this->mStatus;
	};
	void setDaten(string marke, string typ, string kennz, float preis, int km, int status) {
		this->mHersteller = marke;
		this->mTyp = typ;
		this->mKennzeichen = kennz;
		this->mPreis = preis;
		this->mKM = km;
		this->mStatus = status;
	};
	void vermieten(CFahrzeug Fuhrpark[],int anz);
};

char menu();

