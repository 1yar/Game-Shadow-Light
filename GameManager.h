#pragma once

class Level;
class InputManager;
class Character;

class GameManager 
{
private:
    Level* currentLevel;
    InputManager* inputManager;
    bool gameRunning;

public:
    GameManager();
    ~GameManager();

    void runGame();
    void initializeLevel();
    void processInput();
    void render();
    void checkGameState();
    void stopGame();

private:
    void handleJump(Character* player);
    bool isGameRunning() const;
};