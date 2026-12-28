#include "CPlayer.h"

random_device rd;
mt19937 gen(rd());
uniform_int_distribution<>mix(1, 6);

CPlayer::CPlayer()
{
	score = 0;
}

void CPlayer::dice()
{
	int num;
	for (int i = 5; i > 0; i--) {
		num = mix(gen);
		cout << " " << num << ",";
		score = score + num;
	}
}

int CPlayer::getscore()
{
	return score;
}
