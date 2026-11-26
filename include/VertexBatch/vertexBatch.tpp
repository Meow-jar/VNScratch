#pragma once
#include <iostream>

template<typename T>
void vertexBatch::input(T UiItems)
{
	std::cout<<"input new object"<<"\n";

        std::cout<<"number object: "<<numObj<<"\n"<<"\n";
	numObj = 0;
	numObj++;

	std::cout<<"position x: "<<UiItems.position.x<<"\n"<<"position y: "<<UiItems.position.y<<"\n"<<"\n";

	topLeftVertex = UiItems.position;

	topRightVertex = UiItems.position;
	topRightVertex.x += texture.getSize().x;

	bottomLeftVertex = UiItems.position;
	bottomLeftVertex.y += texture.getSize().y;

	bottomRightVertex.x = UiItems.position.x + texture.getSize().x;
	bottomRightVertex.y = UiItems.position.y + texture.getSize().y;

}
