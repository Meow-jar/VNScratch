#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include "VertexBatch/vertexBatch.hpp"
#include "AssetManager/assetManager.hpp"
vertexBatch::vertexBatch(){}

//implementation vertexBatch::input in tpp file path include/VertexBatch/vertexBatch.tpp

sf::Sprite vertexBatch::output()
{
	sf::Sprite sprite(texture);
	return sprite;
}

