#include "Magician.h"
#include "Player.h"
#include <iostream>
#include <string>

using namespace std;
Magician::Magician()
{

}


Magician::Magician(string nickname) : Player(nickname)
{
	setHP(100);
	setMP(50);
	setDMG(40);
	setDEF(50);
	setSpeed(20);
	setNickname(nickname);
	job_name = "Magician";
	cout << "마법사로 전직했습니다." << endl << "마법사는 마력과 데미지 스텟을 추가로 받습니다." << endl;
	MP += 100;
	DMG += 30;
}
void Magician::Attack()
{
	cout << "지팡이를 휘두릅니다." << endl;
}

void Magician::printPlayerstatus()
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