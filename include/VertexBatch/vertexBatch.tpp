#pragma once
#include <iostream>

template<typename T>
void vertexBatch::input(T UiItems)
{
	std::cout<<"input new object"<<"\n";

	numObj = 0;
	numObj++;
        std::cout<<"number object: "<<numObj<<"\n"<<"\n";

	topLeftVertex = UiItems.position;

	topRightVertex = UiItems.position;
	topRightVertex.x += UiItems.texture.getSize().x;

	bottomLeftVertex = UiItems.position;
	bottomLeftVertex.y += UiItems.texture.getSize().y;

	bottomRightVertex.x = UiItems.position.x + UiItems.texture.getSize().x;
	bottomRightVertex.y = UiItems.position.y + UiItems.texture.getSize().y;

	WindowVertex = sf::VertexArray(sf::PrimitiveType::TriangleStrip, 4);

	WindowVertex[0].position = topLeftVertex;
        WindowVertex[1].position = topRightVertex;
        WindowVertex[2].position = bottomLeftVertex;
	WindowVertex[3].position = bottomRightVertex;

	std::cout<<"stop"<<"\n";
}
