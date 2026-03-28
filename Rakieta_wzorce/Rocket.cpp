#include "Rocket.h"

Rocket::Rocket(float startingVelocity)
{
	rObserver.SubscribeObs(this);
	SetState(new State1);
	SetVariables(startingVelocity);
}

Rocket::~Rocket()
{
	delete CurrentState;
}

void Rocket::SetVariables(float startingVelocity)
{
	CurrentState->set_Rocket(startingVelocity);
}

void Rocket::SetState(RocketState* state) 
{
	CurrentState = state;
}

void Rocket::Start()
{
	if (flip) {
		rObserver.UpdateClock(CurrentState->clock);
		flip = false;
	}
	else
		flip = true;
	
	CurrentState->ChangeState(CurrentState);
}

sf::Vector2f Rocket::getPosition()
{
	return CurrentState->getPosition();
}

void Rocket::Update(float Oclock) 
{
	if (flip1 && Oclock >= 168 && Oclock < 528) {
		//std::cout << "\nObserver zmienil stan\n";
		SetState(new State2(CurrentState->Velocity, CurrentState->rocketPosition));
		flip1 = false;
	}
	else if (flip2 && Oclock >= 528 && Oclock < 1028) {
		SetState(new State3(CurrentState->Velocity, CurrentState->rocketPosition));
		flip2 = false;
	}
	else if (flip3 && Oclock >= 1028) {
		SetState(new State4(CurrentState->Velocity, CurrentState->rocketPosition));
		flip3 = false;
	}
	
}





