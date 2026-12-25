#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/Vector2.hpp>
#include <iostream>
class mainMenu
{
	public:
		mainMenu();
		~mainMenu(){};
		void run();

		void Menu(); 
	private:
		sf::Texture texture;

		struct UiItems	
		{	
			sf::Texture texture;	
			sf::Vector2f position;
		};
};
