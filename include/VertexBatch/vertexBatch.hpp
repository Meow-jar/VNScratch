#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <iostream>

class vertexBatch
{
	public:
		vertexBatch();
		~vertexBatch(){std::cout<<"free VertexBatch"<<std::endl;};
		void run();

	public:
		template<typename T>
		void input(T UiItems);
		sf::Sprite output();

	private:
		inline static sf::Texture texture;
};
//add implementation method input
#include "vertexBatch.tpp"
