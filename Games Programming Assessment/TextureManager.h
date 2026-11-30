#pragma once
#include <SFML/Graphics.hpp>

// [NEW FILE] Texture Management

class TextureManager
{
protected:

	sf::Sprite sprite;
	sf::Texture texture;

public:

	/*void NormalEnemyStates(sf::Texture texture) : sprite(texture)
	* 
	* Gets the png icon, and shows it (can be swapped out in future then)
	* This allows me to create a system where I can easily swap out textures for the ships.
	* I will have to make some type of simple (collision) somewhere in the enemy files.
	* 
	* This is all just to be a plan, none-use currently.
	* 
	{
		// Normal Enemy Dead
		Display the enemy in the "dead state" 0

		// Normal Enemy Texture alive
		Display the enemy in the "alive state" 1
		
		

	} */

};