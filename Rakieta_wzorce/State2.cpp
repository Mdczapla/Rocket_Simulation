#include "State2.h"

State2::State2(sf::Vector2f V, sf::Vector2f P)
{
    clock = 168;
    Velocity = V;
    rocketPosition = P;
    flip = true;
    wholeRocketMass = (0.68 * pow(10, 6));
    alpha = (1.2669 * pow(10, 3));
    gasRelease = (4.0579 * pow(10, 3));
}

void State2::Run(RocketState* state)
{
    if (flip) {
        std::cout << "Stan2\n";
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
