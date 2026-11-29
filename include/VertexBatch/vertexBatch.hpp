#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/PrimitiveType.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/VertexArray.hpp>
#include <iostream>

class vertexBatch
{
	public:
		vertexBatch();
		~vertexBatch(){std::cout<<"free VertexBatch"<<"\n";};
		void run();

	public:
		template<typename T>
		void input(T UiItems);
		sf::VertexArray output();

	private:
		inline static sf::Texture texture;
		inline static sf::Vector2f topLeftVertex;
		inline static sf::Vector2f topRightVertex;
		inline static sf::Vector2f bottomLeftVertex;
                inline static sf::Vector2f bottomRightVertex;
		inline static ushort numObj;
		inline static sf::VertexArray WindowVertex;
};
//add implementation method input
#include "vertexBatch.tpp"
