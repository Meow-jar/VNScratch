#include <SFML/Graphics.hpp>
#include <SFML/Graphics/VertexArray.hpp>
#include "VertexBatch/vertexBatch.hpp"
#include "AssetManager/assetManager.hpp"
vertexBatch::vertexBatch(){}

//implementation vertexBatch::input in tpp file path include/VertexBatch/vertexBatch.tpp

void vertexBatch::createVertexWindow()
{
	std::cout<<"input new object"<<"\n";
	
	numObj++;
        std::cout<<"number object: "<<numObj<<"\n"<<"\n";

	UiItemsVertexBatch batch;
	topLeftVertex = batch.position;

	std::cout<<topLeftVertex.x<<" "<<topLeftVertex.y<<"\n";
	topRightVertex = batch.position;
	topRightVertex.x += batch.texture.getSize().x;

	bottomLeftVertex = batch.position;
	bottomLeftVertex.y += batch.texture.getSize().y;

	bottomRightVertex.x = batch.position.x + batch.texture.getSize().x;
	bottomRightVertex.y = batch.position.y + batch.texture.getSize().y;

	uint numVertexWindow = numObj * 4;
	WindowVertex = sf::VertexArray(sf::PrimitiveType::Points, numVertexWindow);

	uint numVertex = numVertexWindow - 4;

	WindowVertex[numVertex].position = topLeftVertex;
        WindowVertex[numVertex+1].position = topRightVertex;
	WindowVertex[numVertex+2].position = bottomLeftVertex;
	WindowVertex[numVertex+3].position = bottomRightVertex;

	std::cout<<"stop createVertexWindow"<<"\n";
}

sf::VertexArray vertexBatch::output()
{
	return WindowVertex;
}
