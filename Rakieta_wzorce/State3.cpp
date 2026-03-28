#include "State3.h"

State3::State3(sf::Vector2f V, sf::Vector2f P)
{
    clock = 528;
    Velocity = V;
    rocketPosition = P;
    flip = true;
	wholeRocketMass = (0.1838 * pow(10, 6));
	alpha = (0.219 * pow(10, 3));
	gasRelease = (4.717352 * pow(10, 3));
}

void State3::Run(RocketState* state)
{
    if (flip) {
        std::cout << "Stan3\n";
        std::cout << "Czas = " + std::to_string(clock) + "\nMasa rakiety = " + std::to_string(wholeRocketMass) + "kg";
        std::cout << "\nPredkosc rakiety = " + std::to_string(Velocity.x) + ";" + std::to_string(Velocity.y) + " (m/s)\n";
        std::cout << "Pozycja rakiety = " + std::to_string(rocketPosition.x) + ";" + std::to_string(rocketPosition.y) + "\n";
        flip = false;
    }
    else {
        updatePosition();
        flip = true;
    }
    computeAcceleration();
    computeVelocity();
}

