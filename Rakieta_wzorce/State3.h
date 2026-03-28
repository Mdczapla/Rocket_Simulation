#pragma once
#include "RocketState.h";

class State3 : public RocketState
{
public:
	State3(sf::Vector2f V, sf::Vector2f P);
	void Run(RocketState* state);
	//void DoCycle() = 0;
};


