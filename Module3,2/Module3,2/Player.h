#pragma once
#include <iostream> 

class Player
{
public:
	Player();
	~Player();

	void Name(std::string&);
	std::string Name();

	int Number();

private:
	int s;
	std::string name;
};