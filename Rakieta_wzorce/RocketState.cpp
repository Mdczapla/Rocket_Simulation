#include "RocketState.h"


void RocketState::set_Rocket(float startingVelocity)
{
    this->Velocity.x = startingVelocity;
    this->Velocity.y = -startingVelocity;
}


void RocketState::ChangeState(RocketState* state)
{
    CurrentState = state;
    CurrentState->Run(CurrentState);
}

sf::Vector2f RocketState::getPosition()
{
    return rocketPosition;
}

void RocketState::computeVelocity()
{
    Velocity.x += Acceleration.x * dtime * 0.5;
    Velocity.y += Acceleration.y * dtime * 0.5;
}


void RocketState::updatePosition()
{
    rocketPosition.x += (Velocity.x * dtime * 0.000001569612);
    rocketPosition.y += (Velocity.y * dtime * 0.000001569612);
    wholeRocketMass -= alpha;
    clock++;
}

void RocketState::computeAcceleration() {
    float r = sqrt((rocketPosition.x - earthX) * (rocketPosition.x - earthX) + (rocketPosition.y - earthY) * (rocketPosition.y - earthY)) * 637100;
    if (alpha != 0) {
        //rocket acceleration => (7)
        Acceleration.x = 0;
        Acceleration.y = gasRelease * (alpha / wholeRocketMass) * (Velocity.y / sqrt(Velocity.x * Velocity.x + Velocity.y * Velocity.y));
    }
    else {
        Acceleration.x = 0;
        Acceleration.y = 0;
    }
    //gravity acceleration => (11)
    Acceleration.y += -G * (earthMass / (r * r)) * (((rocketPosition.y - earthY) * 637100) / r);

}
