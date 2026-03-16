#pragma once
#include "Player.h"
class Thief : public Player
{
public:
	Thief();
	Thief(string nick_name);
	virtual void Attack();
	void printPlayerstatus();
};