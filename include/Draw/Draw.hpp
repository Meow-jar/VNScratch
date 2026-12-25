#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <iostream>
class Draw
{
	public:
		Draw();
		~Draw(){};
		void run();

	private:
		void processEvents();
		void update();
		void render();

		sf::Texture texture;
		sf::RenderWindow window;
};
