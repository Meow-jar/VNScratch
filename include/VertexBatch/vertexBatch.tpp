#pragma once
#include <iostream>

template<typename T>
void vertexBatch::input(T UiItems)
{
	/*
	std::cout<<"input new object"<<"\n";
	
	numObj++;
        std::cout<<"number object: "<<numObj<<"\n"<<"\n";

	topLeftVertex = UiItems.position;

	topRightVertex = UiItems.position;
	topRightVertex.x += UiItems.texture.getSize().x;

	bottomLeftVertex = UiItems.position;
	bottomLeftVertex.y += UiItems.texture.getSize().y;

	bottomRightVertex.x = UiItems.position.x + UiItems.texture.getSize().x;
	bottomRightVertex.y = UiItems.position.y + UiItems.texture.getSize().y;

	uint numVertexWindow = numObj * 4;
	WindowVertex = sf::VertexArray(sf::PrimitiveType::TriangleStrip, numVertexWindow);

	uint numVertex = numVertexWindow - 4;

	WindowVertex[numVertex].position = topLeftVertex;
        WindowVertex[numVertex+1].position = topRightVertex;
        WindowVertex[numVertex+2].position = bottomLeftVertex;
	WindowVertex[numVertex+3].position = bottomRightVertex;

	std::cout<<"stop"<<"\n";
	*/

	//loading in strusture in UiItemsVertexBatch

	//UiItemsVertexBatch batch;
	batch.texture = UiItems.texture;
	batch.position = UiItems.position;
}
