#pragma once
#include <vector>
#include <string>
#include "LightCharacter.h"
#include "ShadowCharacter.h"

class CollisionManager;

class Level {
private:
    std::vector<std::string> grid;
    int width;
    int height;
    LightCharacter* lightPlayer;
    ShadowCharacter* shadowPlayer;
    CollisionManager* collisionManager;

public:
    Level();
    ~Level();

    void draw() const;
    void loadLevel();
    void spawnPlayers(int lightX, int lightY, int shadowX, int shadowY);
    void updatePlayerPosition(Character* player, int dx, int dy);

    LightCharacter* getLightPlayer() const;
    ShadowCharacter* getShadowPlayer() const;

    char getCell(int x, int y) const;
    void setCell(int x, int y, char symbol);
    bool isPositionValid(int x, int y) const;

private:
    void clearPlayerPosition(int x, int y);
};