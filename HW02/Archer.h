#pragma once
#include "Player.h"
class Archer : public Player
{
public:
	Archer();
	Archer(string nick_name);
	virtual void Attack();
	void printPlayerstatus();
};