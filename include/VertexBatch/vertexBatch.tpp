#pragma once
#include <vector>
#include <iostream>

template<typename T>
void vertexBatch::input(T UiItems)
{ 
	uiBatchVector.push_back(UiItemsVertexBatch{UiItems.texture, UiItems.position});
}
