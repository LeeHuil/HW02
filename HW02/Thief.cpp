#include "Thief.h"
#include "Player.h"
#include <iostream>
#include <string>

using namespace std;
Thief::Thief()
{

}


Thief::Thief(string nickname) : Player(nickname)
{
	setHP(100);
	setMP(50);
	setDMG(40);
	setDEF(50);
	setSpeed(20);
	setNickname(nickname);
	job_name = "Thief";
	cout << "도적으로 전직했습니다." << endl << "도적은 데미지와 속도 스텟을 추가로 받습니다." << endl;
	DMG += 20;
	Speed += 40;
}
void Thief::Attack()
{
	cout << "단검을 휘두릅니다." << endl;
}

void Thief::printPlayerstatus()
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