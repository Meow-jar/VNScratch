#include <SFML/System/Vector2.hpp>
#include <iostream>
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <iterator>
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

	ui.texture = am.loadTexture("assets/image/newgame.png");
	ui.position = sf::Vector2f(1500.f, 200.f);
	vb.input(ui);
	vb.createVertexWindow();

        ui.position = sf::Vector2f(1500.f, 400.f);
        ui.texture = am.loadTexture("assets/image/сontinue.png");
	vb.input(ui);
	vb.createVertexWindow();

        ui.position = sf::Vector2f(1500.f, 600.f);
        ui.texture = am.loadTexture("assets/image/setting.png");
	vb.input(ui);
	vb.createVertexWindow();

        ui.position = sf::Vector2f(1500.f, 800.f);
        ui.texture = am.loadTexture("assets/image/exit.png");;
	vb.input(ui);
	vb.createVertexWindow();

}
