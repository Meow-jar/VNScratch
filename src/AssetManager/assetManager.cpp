#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
#include "AssetManager/assetManager.hpp"
#include <SFML/System/Exception.hpp>
#include <cstdlib>
#include <string>
#include <iostream>
sf::Texture assetManager::loadTexture(std::string nameFile)
{
	std::cout<<"start load texture"<<std::endl;
	try 
	{
		sf::Texture texture(nameFile);
		Texture = texture;

	}
	catch(const sf::Exception& error_massage)
	{
		std::cout<<"error load texture: "<<error_massage.what()<<"\n";
		std::exit(EXIT_FAILURE);
	}
	
	std::cout<<"exit load texture"<<std::endl;
	return Texture;
}
