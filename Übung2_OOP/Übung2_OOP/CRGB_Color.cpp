#include "CRGB_Color.h"

CRGB_Color::CRGB_Color()
{
    Rot = 0;
    Grün = 0;
    Blau = 0;
}
CRGB_Color::~CRGB_Color()
{

}

void CRGB_Color::display()
{
    cout << "rot:\t" << getR() << endl;
    cout << "grün:\t" << getG() << endl;
    cout << "blau:\t" << getB() << endl;
}

bool CRGB_Color::chooseColor()
{
    cout << "Rotanteil der Farbe eingeben: ";
    cin >> this->Rot;
    if (this->Rot < 0 || this->Rot >255)
        return false;
    cout << "Grünanteil der Farbe eingeben: ";
    cin >> this->Grün;
    if (this->Grün < 0 || this->Grün >255)
        return false;
    cout << "Blauanteil der Farbe eingeben: ";
    cin >> this->Blau;
    if (this->Blau < 0 || this->Blau >255)
        return false;
    return true;
}
