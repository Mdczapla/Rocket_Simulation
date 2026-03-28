#pragma once
#include <SFML/Graphics.hpp>
#include <string>
#include <iostream>
#include "RocketState.h"
#include "State1.h"
#include "State2.h"
#include "State3.h"
#include "State4.h"
#include "Observer.h"
#include "RocketObserver.h"

class Rocket : public Observer
{
private:
	void SetVariables(float startingVelocity);
	bool flip = true;
	bool flip1 = true;
	bool flip2 = true;
	bool flip3 = true;
	void SetState(RocketState* state);
	RocketState* CurrentState = nullptr;
	RocketObserver rObserver;

public: 
	Rocket(float startingVelocity);
	~Rocket();
	void Start();
	sf::Vector2f getPosition();
	void Update(float Oclock);
};

