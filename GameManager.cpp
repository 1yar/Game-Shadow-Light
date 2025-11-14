#include "GameManager.h"
#include "Level.h"
#include "InputManager.h"
#include <iostream>
#include <thread>

GameManager::GameManager()
    : currentLevel(nullptr), gameRunning(true)
{
    currentLevel = new Level();
    inputManager = new InputManager();
}

GameManager::~GameManager() 
{
    delete currentLevel;
    delete inputManager;
}

void GameManager::runGame() 
{
    initializeLevel();

    while (isGameRunning()) 
    {
        processInput();
        currentLevel->draw();
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}

void GameManager::initializeLevel() 
{
    currentLevel = new Level();
    currentLevel->spawnPlayers(2,9,17,9);
}

void GameManager::processInput() 
{
    InputManager::Action action = inputManager->getAction();

    switch (action) 
    {
    case InputManager::Action::LIGHT_LEFT:
        currentLevel->updatePlayerPosition(currentLevel->getLightPlayer(), -1, 0);
        break;

    case InputManager::Action::LIGHT_RIGHT:
        currentLevel->updatePlayerPosition(currentLevel->getLightPlayer(), 1, 0);
        break;

    case InputManager::Action::LIGHT_JUMP:
        handleJump(currentLevel->getLightPlayer());
        break;

    case InputManager::Action::SHADOW_LEFT:
        currentLevel->updatePlayerPosition(currentLevel->getShadowPlayer(), -1, 0);
        break;

    case InputManager::Action::SHADOW_RIGHT:
        currentLevel->updatePlayerPosition(currentLevel->getShadowPlayer(), 1, 0);
        break;

    case InputManager::Action::SHADOW_JUMP:
        handleJump(currentLevel->getShadowPlayer());
        break;

    case InputManager::Action::EXIT:
        stopGame();
        break;

    default:
        break;
    }
}

void GameManager::handleJump(Character* player) 
{

    if (player->startJump()) 
    {
        currentLevel->updatePlayerPosition(player, 0, -2);
        currentLevel->draw();

        std::thread fallThread([this, player]() 
            {
            std::this_thread::sleep_for(std::chrono::milliseconds(800));

            if (player && player->getIsJumping()) 
            {
                currentLevel->updatePlayerPosition(player, 0, 2);
                player->endJump();
                currentLevel->draw();
            }
            });
        fallThread.detach();
    }
}

void GameManager::stopGame() 
{
    gameRunning = false;
}

bool GameManager::isGameRunning() const 
{
    return gameRunning;
}