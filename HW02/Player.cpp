#include "Player.h"
#include <iostream>
#include <string>
using namespace std;

Player::Player()
{

}

Player::Player(string nickname) :HP(0), MP(0), DEF(0), DMG(0), Speed(0), Level(10)
{

}
void Player::setNickname(string nickname)
{
	nick_name = nickname;
}
string Player::getNickname()
{
	return nick_name;
}
void Player::setHP(int InHP)
{
	HP = InHP;
}
int Player::getHP()
{
	return HP;
}

void Player::setMP(int InMP)
{
	MP = InMP;
}
int Player::getMP()
{
	return MP;
}
void Player::setDEF(int InDEF)
{
	DEF = InDEF;
}
int Player::getDEF()
{
	return DEF;
}
void Player::setDMG(int InDMG)
{
	DMG = InDMG;
}
int Player::getDMG()
{
	return DMG;
}
void Player::setSpeed(int InSpeed)
{
	Speed = InSpeed;
}
int Player::getSpeed()
{
	return Speed;
}
void Player::Attack()
{
	cout << "몽둥이를 휘두릅니다." << endl;
}

void Player::printPlayerstatus()
{
	cout << "=======================================" << endl;
	cout << "닉네임 :" << nick_name << endl;
	cout << "직업 :" << job_name << endl;
	cout << "레벨 :" << Level << endl;
	cout << "HP : " << HP << endl;
	cout << "MP : " << MP << endl;
	cout << "DMG :" << DMG << endl;
	cout << "DEF : " << DEF << endl;
	cout << "Speed : " << Speed << endl;
	cout << "=======================================" << endl;
}