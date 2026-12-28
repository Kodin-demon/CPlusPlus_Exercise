#include "ModProgram.h"

void sub(int a, int b)
{

}

void add(int a, int b)
{

}
bool check(int hour,char dp, int min)
{
    if (cin.fail())
    {
        cout << "Fehlerhafte Eingabe!!!" << endl;
        clear();
        return false;
    }
    if (dp != ':')
    {
        cout << "Falsche Format!!!" << "\nFolgende Format nutzen [hh:mm]" << endl;
        clear();
        return false;
    }
    if (hour < 0 || hour > 23 || min < 0 || min > 59) {
        cout << "\nFalsche Uhrzeit!!!" << endl;
        clear();
        return false;
    }
    return true;
}
void clear()
{
    cin.clear();
    cin.ignore(1000, '\n');
}