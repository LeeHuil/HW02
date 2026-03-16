#include "Archer.h"
#include "Player.h"
#include <iostream>
#include <string>

using namespace std;
Archer::Archer()
{

}


Archer::Archer(string nickname) : Player(nickname)
{
	setHP(100);
	setMP(50);
	setDMG(40);
	setDEF(50);
	setSpeed(20);
	setNickname(nickname);
	job_name = "Archer";
	cout << "궁수로 전직했습니다." << endl << "궁수는 데미지와 속도 스텟을 추가로 받습니다." << endl;
	Speed += 20;
	DMG += 100;
}
void Archer::Attack()
{
	cout << "활을 쏩니다." << endl;
}

void Archer::printPlayerstatus()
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