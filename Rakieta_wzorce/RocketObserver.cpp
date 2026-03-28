#include "RocketObserver.h"

void RocketObserver::SubscribeObs(Observer* obs)
{
	observers.push_back(obs);
}

void RocketObserver::NotifyObs(float clock)
{
	for (Observer* obs : observers) {
		obs->Update(clock);
	}
}

void RocketObserver::UpdateClock(float clock)
{
	NotifyObs(clock);
}