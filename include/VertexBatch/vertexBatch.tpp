#pragma once
#include <iostream>

template<typename T>
void vertexBatch::input(T UiItems)
{
	batch.texture = UiItems.texture;
	batch.position = UiItems.position;
}
