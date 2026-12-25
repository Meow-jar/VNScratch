#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/PrimitiveType.hpp>
#include <SFML/Graphics/VertexArray.hpp>
#include <SFML/System/Vector2.hpp>
#include <vector>
#include <algorithm>
#include <numeric>
#include "VertexBatch/vertexBatch.hpp"
#include "AssetManager/assetManager.hpp"
vertexBatch::vertexBatch()
{
	WindowVertex.setPrimitiveType(sf::PrimitiveType::Triangles);
}

//implementation vertexBatch::input in tpp file path include/VertexBatch/vertexBatch.tpp
void vertexBatch::createVertexWindow()
{
	std::cout<<"input new object"<<"\n";
	int numObj = uiBatchVector.size();
	std::cout<<"number object: "<<numObj<<"\n"<<"\n";

	while(objProc < numObj)
	{
		std::cout<<objProc<<"\n";

		//setup position
		topLeftVertex = uiBatchVector[objProc].position;
	
		topRightVertex = uiBatchVector[objProc].position;	
		topRightVertex.x += uiBatchVector[objProc].texture.getSize().x;

	        bottomLeftVertex = uiBatchVector[objProc].position;
	        bottomLeftVertex.y += uiBatchVector[objProc].texture.getSize().y;

	        bottomRightVertex.x = uiBatchVector[objProc].position.x + uiBatchVector[objProc].texture.getSize().x;
	        bottomRightVertex.y = uiBatchVector[objProc].position.y + uiBatchVector[objProc].texture.getSize().y;

	        uint numVertexWindow = (objProc+1) * 6;

	        WindowVertex.resize(numVertexWindow);
	        uint numVertex = numVertexWindow - 6;

	        //setup position vertex
	        WindowVertex[numVertex].position = topLeftVertex;
                WindowVertex[numVertex+1].position = topRightVertex;
	        WindowVertex[numVertex+2].position = bottomLeftVertex;

	        WindowVertex[numVertex+3].position = bottomLeftVertex;
	        WindowVertex[numVertex+4].position = topRightVertex;
	        WindowVertex[numVertex+5].position = bottomRightVertex;

	        //setup position texture
	        WindowVertex[numVertex].texCoords = {0.f, 0.f};
                WindowVertex[numVertex+1].texCoords = {(float)uiBatchVector[objProc].texture.getSize().x, 0.f};
	        WindowVertex[numVertex+2].texCoords = {0.f, (float)uiBatchVector[objProc].texture.getSize().y};
	
	        WindowVertex[numVertex+3].texCoords = {0.f, (float)uiBatchVector[objProc].texture.getSize().y};
	        WindowVertex[numVertex+4].texCoords = {(float)uiBatchVector[objProc].texture.getSize().x, 0.f};
	        WindowVertex[numVertex+5].texCoords = {(float)uiBatchVector[objProc].texture.getSize().x, (float)uiBatchVector[objProc].texture.getSize().y};

		objProc++;
	}
	outputBatch.WindowVertex = WindowVertex;
}

void vertexBatch::createTextureAtlas()
{
	std::vector<int> index (uiBatchVector.size());
	std::iota(index.begin(), index.end(), 0);
}

vertexBatch::outputItemsWindowBatch& vertexBatch::output()
{
	return outputBatch;
}
