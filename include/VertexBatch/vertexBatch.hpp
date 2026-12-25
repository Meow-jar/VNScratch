#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/PrimitiveType.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/VertexArray.hpp>
#include <SFML/System/Vector2.hpp>
#include <vector>
#include <iostream>

class vertexBatch
{
	private:
		sf::Vector2f topRightVertex;
		sf::Vector2f topLeftVertex;
		sf::Vector2f bottomLeftVertex;
		sf::Vector2f bottomRightVertex;
		inline static sf::Texture texture;
		inline static sf::VertexArray WindowVertex;
		inline static ushort objProc = 0;
	        struct UiItemsVertexBatch
		{
			sf::Texture texture;
			sf::Vector2f position;
		};
		inline static UiItemsVertexBatch uiBatch;
		struct outputItemsWindowBatch
		{
			sf::VertexArray WindowVertex;
			sf::RenderStates states;
		};
		inline static outputItemsWindowBatch outputBatch;
		inline static std::vector<UiItemsVertexBatch> uiBatchVector;

	public:
		vertexBatch();
		~vertexBatch(){};

		void run();
		void createVertexWindow();
		void createTextureAtlas();

		vertexBatch::outputItemsWindowBatch& output();

		template<typename T>
		void input(T UiItems);

};
//add implementation method input
#include "vertexBatch.tpp"
