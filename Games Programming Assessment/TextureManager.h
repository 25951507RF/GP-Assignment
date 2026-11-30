#pragma once
#include <SFML/Graphics.hpp>

// [NEW FILE] Texture Management

class TextureManager
{
public:
	sf::Sprite sprite;
	sf::Texture texture;

	// Player Texture
	void PlayerTexture() const
	{
		//texture("assets/player.png"), sprite(texture);
	}
	
	void NormalEnemyStates()
	{
		// Normal Enemy Texture alive

		// Normal Enemy Dead

	}

	void FastEnemyStates()
	{
		// Fast Enemy alive

		// Fast Enemy dead



	}

	void TankEnemyStates()
	{
		// Tank Enemy alive

		// Tank Enemy dead

	}
	

};