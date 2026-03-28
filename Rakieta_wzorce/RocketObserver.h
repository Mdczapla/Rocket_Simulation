#pragma once
#include <list>
#include "Observer.h"

class RocketObserver
{
private:
	std::list <Observer*> observers;
	float Oclock;
public:
	void SubscribeObs(Observer* obs);
	void NotifyObs(float clock);
	void UpdateClock(float clock);
};

