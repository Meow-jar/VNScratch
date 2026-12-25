#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <iostream>
class Engine
{
	public:
		Engine();
		~Engine(){};
		void run();

	private:
		void startWindow();
		void startUi();

		sf::Texture texture;
};
