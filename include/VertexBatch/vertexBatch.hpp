#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/PrimitiveType.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/VertexArray.hpp>
#include <SFML/System/Vector2.hpp>
#include <iostream>

class vertexBatch
{
	public:
		vertexBatch();
		~vertexBatch(){std::cout<<"free VertexBatch"<<"\n";};
		void run();

	public:
		void createVertexWindow();
		sf::VertexArray output();

		template<typename T>
		void input(T UiItems);

	private:
		inline static sf::Texture texture;
		inline static sf::Vector2f topRightVertex;
		inline static sf::Vector2f topLeftVertex;
		inline static sf::Vector2f bottomLeftVertex;
		inline static sf::Vector2f bottomRightVertex;
		inline static sf::VertexArray WindowVertex;
		inline static ushort numObj = 0;
	        struct UiItemsVertexBatch
		{
			sf::Texture texture;
			sf::Vector2f position;
		};
		
};
//add implementation method input
#include "vertexBatch.tpp"
