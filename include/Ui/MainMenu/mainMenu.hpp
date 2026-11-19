#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/Vector2.hpp>
#include <iostream>
class mainMenu
{
	public:
		mainMenu();
		~mainMenu(){std::cout<<"free mainMenu"<<std::endl;};
		void run();

	public:
		void Menu(); 
	private:
		sf::Texture texture;
	private:	
		struct UiItems	
		{	
			sf::Texture texture;	
			sf::Vector2f position;	
		};
};
