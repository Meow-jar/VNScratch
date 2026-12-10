#include <SFML/Graphics.hpp>
#include <SFML/Graphics/VertexArray.hpp>
#include "VertexBatch/vertexBatch.hpp"
#include "AssetManager/assetManager.hpp"
vertexBatch::vertexBatch(){}

//implementation vertexBatch::input in tpp file path include/VertexBatch/vertexBatch.tpp

sf::VertexArray vertexBatch::output()
{
	return WindowVertex;
}

