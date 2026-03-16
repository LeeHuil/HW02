#include "Warrior.h"
#include "Player.h"
#include <iostream>
#include <string>

using namespace std;
Warrior::Warrior()
{

}


Warrior::Warrior(string nickname) : Player(nickname)
{
	setHP(100);
	setMP(50);
	setDMG(40);
	setDEF(50);
	setSpeed(20);
	setNickname(nickname);
	job_name = "Warrior";
	cout << "전사로 전직했습니다." << endl << "전사는 체력과 방어력 스텟을 추가로 받습니다." << endl;
	HP += 100;
	DEF += 100;
}
void Warrior::Attack()
{
	cout << "무기를 휘두릅니다." << endl;
}

void Warrior::printPlayerstatus()
{
	cout << "==========================" << endl;
	cout << "닉네임 :" << nick_name << endl;
	cout << "직업 :" << job_name << endl;
	cout << "레벨 :" << Level << endl;
	cout << "HP : " << HP << endl;
	cout << "MP : " << MP << endl;
	cout << "DMG :" << DMG << endl;
	cout << "DEF : " << DEF << endl;
	cout << "Speed : " << Speed << endl;
	cout << "==========================" << endl;
}