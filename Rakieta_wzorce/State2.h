#pragma once
#include "RocketState.h";

class State2 : public RocketState
{
public:
	State2(sf::Vector2f V, sf::Vector2f P);
	void Run(RocketState* state);
	//void DoCycle() = 0;
};


