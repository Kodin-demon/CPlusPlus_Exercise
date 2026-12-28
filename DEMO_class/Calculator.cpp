#include "Calcultator.h"

CBruch::CBruch(void) 
{
	mZ = 0;
	mN = 1;
}
CBruch::~CBruch()
{

}
void CBruch::input()
{
	char Z;
	do {
		cin >> CBruch::mZ >> Z >> this->mN;
		if (mN == 0)
			cout << "\nNenner darf nicht Null sein!" << endl;
	} while (mN == 0);
}
void CBruch::output()
{
	this->kue();
	if (mZ == mN) {
		cout << 1;
	}
	else if (mZ > mN) {
		cout << mZ / mN << " " << mZ % mN << "/" << mN;
	}
	else {
		cout << mZ << "/" << mN;
	}
}
void CBruch::kue() {
	int A = mZ, B = mN;
	int R = 0, ggT = 0;
	do {
		R = A % B;
		if (R == 0)
			ggT = B;
		else
		{
			A = B;
			B = R;
		}
	} while (R != 0);
	mZ /= ggT; //Originalbruch kürzen
	mN /= ggT; //mN = mN / ggT;
}
//CBruch CBruch::add(CBruch b)
CBruch CBruch::operator+(CBruch b)
{
	CBruch result;
	result.mN = this->mN * b.mN;
	result.mZ = (this->mZ *b.mN) + (b.mZ * this->mN);
	return result;
}
//CBruch CBruch::sub(CBruch b) 
CBruch CBruch::operator-(CBruch b)
{
	CBruch result;
	result.mN = this->mN * b.mN;
	result.mZ = (this->mZ * b.mN) - (b.mZ * this->mN);
	return result;
}
//CBruch CBruch::mult(CBruch b)
CBruch CBruch::operator*(CBruch b)
{
	CBruch result;
	result.mN = this->mN * b.mN;
	result.mZ = this->mZ * b.mZ;
	return result;
}
//CBruch CBruch::div(CBruch b)
CBruch CBruch::operator/(CBruch b)
{
	CBruch result;
	result.mN = this->mN * b.mZ;
	result.mZ = this->mZ * b.mN;
	return result;
}
istream& operator>>(istream& is, CBruch& Bruch)
{
	char Z;
	do {
		is >> Bruch.mZ >> Z >> Bruch.mN;
		if (Bruch.mN == 0)
			cout << "\nNenner darf nicht Null sein!" << endl;
	} while (Bruch.mN == 0);
	return is;
}
ostream& operator<<(ostream& os, CBruch& Bruch)
{
	Bruch.kue();
	if (Bruch.mZ == Bruch.mN) {
		os << 1;
	}
	else if (Bruch.mZ > Bruch.mN) {
		os << Bruch.mZ / Bruch.mN << " " << Bruch.mZ % Bruch.mN << "/" << Bruch.mN;
	}
	else {
		os << Bruch.mZ << "/" << Bruch.mN;
	}
	return os;
}