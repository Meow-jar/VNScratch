#include <SFML/Graphics.hpp>
#include "Draw/Draw.hpp"
#include "Engine/Engine.hpp"
#include "Ui/MainMenu/mainMenu.hpp"
Engine::Engine()
{
}

void Engine::run()
{
	startUi();
	startWindow();
}

void Engine::startWindow()
{
	Draw draw;
	draw.run();
}
void Engine::startUi()
{
	mainMenu mainmenu;
	mainmenu.run();
}
