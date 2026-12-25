#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <string>
#include <unordered_map>
#include <iostream>

class assetManager
{
	public:
		assetManager(){};
		~assetManager(){};
		sf::Texture loadTexture(std::string nameFile);

	private:
		sf::Texture Texture;
};
