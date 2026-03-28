#include <SFML/Graphics.hpp>
#include <iostream>
#include <chrono>
#include <thread>
#include <string>
#include "Rocket.h"

using namespace std::this_thread;     // sleep_for
using namespace std::chrono;          // miliseconds

int main()
{
    const float width = 300.f;
    const float height = 700.f;
    sf::RenderWindow window(sf::VideoMode(width, height), "Symulator");
    ///////////////////////////////////////////////////////////////////////////////
    //tworzenie ziemi
    sf::Texture earth_texture;
    if (!earth_texture.loadFromFile("earth.png")) {
        return -1;
    }
    sf::Sprite earth_sprite;
    earth_sprite.setTexture(earth_texture);
    earth_sprite.setOrigin(sf::Vector2f(250.f, 250.f));
    earth_sprite.setPosition(sf::Vector2f(30.f, 650.f));
    earth_sprite.setRotation(50);
    earth_sprite.setScale(sf::Vector2f(0.1f, 0.1f)); // 500 x 500 => 50 x 50
    //tworzenie rakiety
    sf::Texture rocketman;
    if (!rocketman.loadFromFile("rocket.png")) {
        return -1;
    }
    sf::Sprite rocket_sprite;
    rocket_sprite.setTexture(rocketman);
    rocket_sprite.setOrigin(sf::Vector2f(91.f, 200.f));
    rocket_sprite.setPosition(sf::Vector2f(30.f, 625.f));
    rocket_sprite.setScale(sf::Vector2f(0.05f, 0.05f)); // 182 x 1000 => ?? x 25
    rocket_sprite.setRotation(5);
    //tworzenie ksiezyca
    sf::Texture moon_texture;
    if (!moon_texture.loadFromFile("moon.png")) {
        return -1;
    }
    sf::Sprite moon_sprite;
    moon_sprite.setTexture(moon_texture);
    moon_sprite.setOrigin(sf::Vector2f(25.f, 25.f));
    moon_sprite.setPosition(sf::Vector2f(58.58, 22.34));
    moon_sprite.setScale(sf::Vector2f(0.2f, 0.2f)); // 50 x 50 => 25 x 25
    

    Rocket rakieton(463.f); //zaczynamy z predkoscia poczatkowa 463 m/s
    
    while (window.isOpen())
    {
        std::cout << "\n";

        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        earth_sprite.rotate(0.00416);

        sleep_for(milliseconds(10));

        rakieton.Start();
        
        rocket_sprite.setPosition(rakieton.getPosition());

        window.clear();
        window.draw(rocket_sprite);
        window.draw(moon_sprite);
        window.draw(earth_sprite);
        window.display();
    }

    return 0;

}