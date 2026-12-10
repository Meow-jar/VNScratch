#include <SFML/System/Vector2.hpp>
#include <iostream>
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
#include "AssetManager/assetManager.hpp"
#include "Ui/MainMenu/mainMenu.hpp"
#include "VertexBatch/vertexBatch.hpp"
mainMenu::mainMenu(){}

void mainMenu::run()
{
	Menu();
}
void mainMenu::Menu()
{
	std::cout<<"start mainMenu"<<std::endl;
	vertexBatch vb;
	assetManager am;
	UiItems ui;
	texture = am.loadTexture("assets/image/сontinue.png", "button");
	ui.texture = texture;
	ui.position = sf::Vector2f(100.f, 200.f);
	//ui.posX = 100.f;
	//ui.posY = 200.f;
	vb.input(ui);

        ui.position = sf::Vector2f(100.f, 500.f);
        ui.texture = texture;
	//vb.input(ui);
	vb.createVertexWindow();
	//sf::Sprite sprite(texture);
	//sprite.setPosition(sf::Vector2f(1500, 250));
	//std::cout<<"stop mainMenu"<<std::endl;
}
