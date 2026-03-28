#include "State4.h"


State4::State4(sf::Vector2f V, sf::Vector2f P)
{
    clock = 1028;
    Velocity = V;
    rocketPosition = P;
    flip = true;
	wholeRocketMass = (0.0608 * pow(10, 6));
	alpha = 0;
	gasRelease = 0;
}

void State4::Run(RocketState* state)
{

    if (flip) {
        std::cout << "Stan4\n";
        std::cout << "Czas = " + std::to_string(clock) + "\nMasa rakiety = " + std::to_string(wholeRocketMass) + "kg";
        std::cout << "\nPredkosc rakiety = " + std::to_string(Velocity.x) + ";" + std::to_string(Velocity.y) + " (m/s)\n";
        std::cout << "Pozycja rakiety = " + std::to_string(rocketPosition.x) + ";" + std::to_string(rocketPosition.y) + "\n";
        flip = false;
    }
    else {
        state->updatePosition();
        flip = true;
    }
    state->computeAcceleration();
    state->computeVelocity();

}


