#pragma once
#include "Player.h"
class Warrior : public Player
{
public:
	Warrior();
	Warrior(string nick_name);
	virtual void Attack();
	void printPlayerstatus();
};