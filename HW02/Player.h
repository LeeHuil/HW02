#pragma once
#include <iostream>
#include <string>
using namespace std;

class Player
{
public:
	Player();
	Player(string nickname);
	virtual void Attack() = 0;
	void printPlayerstatus();
	
	string getNickname();
	void setNickname(string name);
	void setHP(int InHP);
	int getHP();
	void setMP(int InMP);
	int getMP();
	void setDEF(int InDEF);
	int getDEF();
	void setDMG(int InDMG);
	int getDMG();
	void setSpeed(int InSpeed);
	int getSpeed();
protected:
	string nick_name;
	string job_name;
	int HP;
	int MP;
	int DEF;
	int DMG;
	int Level;
	int Speed;
};

