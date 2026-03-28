#pragma once
#include "RocketState.h"

class State1 : public RocketState
{
public:
	State1();
	void Run(RocketState* state);
	//void DoCycle() {};
};


