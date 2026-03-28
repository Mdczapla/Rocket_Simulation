#pragma once
#include "RocketState.h";

class State4 : public RocketState
{
public:
	State4(sf::Vector2f V, sf::Vector2f P);
	void Run(RocketState* state);
	//void DoCycle() = 0;
};


