#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
#include "AssetManager/assetManager.hpp"
#include <SFML/System/Exception.hpp>
#include <cstdlib>
#include <string>
#include <iostream>
sf::Texture assetManager::loadTexture(std::string nameFile)
{
	std::cout<<"load texture: "<<nameFile<<"\n";
	try 
	{
		Texture = sf::Texture(nameFile);

	}
	catch(const sf::Exception& error_massage)
	{
		std::cout<<"error load texture: "<<error_massage.what()<<"\n";
		std::exit(EXIT_FAILURE);
	}

	return Texture;
}
