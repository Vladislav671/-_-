#include <iostream> 
#include "Player.h"

Player::Player()
{
	static int s = -1;
}

Player::~Player()
{
}

void Player::Name(std::string& s)
{
	name = s;
}

std::string Player::Name()
{
	return name;
}

int Player::Number()
{
	s *= -1;
	return s * (std::rand() % 6);
}