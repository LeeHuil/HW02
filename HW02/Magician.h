#pragma once
#include "Player.h"
class Magician : public Player
{
public:
	Magician();
	Magician(string nick_name);
	virtual void Attack();
	void printPlayerstatus();
};