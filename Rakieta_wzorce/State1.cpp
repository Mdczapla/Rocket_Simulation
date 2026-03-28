#include "State1.h"


State1::State1()
{
    clock = 0;
    flip = true;
    wholeRocketMass = (2.97 * pow(10, 6));
    alpha = (12.857 * pow(10, 3));
    gasRelease = (2.730 * pow(10, 3));
}

void State1::Run(RocketState *state)
{
    //do stuff
    
    if (flip) {
        std::cout << "Stan1\n";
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


