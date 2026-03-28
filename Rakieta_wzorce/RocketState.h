#pragma once
#include <iostream>
#include <SFML/Graphics.hpp>


class RocketState
{
private:
	const int earthX = 30;
	const int earthY = 650;
	float dtime = 1;
	RocketState* CurrentState;
protected: 
	float alpha;
	float gasRelease;
	float wholeRocketMass;
	const float G = (6.67408 * pow(10, -11));
	const float earthMass = (5.98 * pow(10, 24));
	bool flip = true;
public:
	//RocketState();
	//~RocketState();
	void set_Rocket(float StartingVelocity);
	virtual void Run(RocketState* state) = 0;
	void ChangeState(RocketState* state);
	sf::Vector2f getPosition();
	void computeVelocity();
	void updatePosition();
	void computeAcceleration();
	float clock = 0;
	sf::Vector2f rocketPosition = sf::Vector2f(30.f, 625.f);
	sf::Vector2f Acceleration;
	sf::Vector2f Velocity;
};

