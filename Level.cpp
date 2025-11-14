#include "Level.h"
#include "CollisionManager.h"
#include "LightCharacter.h"
#include "ShadowCharacter.h"
#include <iostream>

Level::Level()
    : width(0), height(0), lightPlayer(nullptr), shadowPlayer(nullptr)
{
    collisionManager = new CollisionManager();
    loadLevel();
}

Level::~Level()
{
    delete lightPlayer;
    delete shadowPlayer;
    delete collisionManager;
}

LightCharacter* Level::getLightPlayer() const
{
    return lightPlayer;
}

ShadowCharacter* Level::getShadowPlayer() const
{
    return shadowPlayer;
}

void Level::spawnPlayers(int lightX, int lightY, int shadowX, int shadowY)
{
    delete lightPlayer;
    delete shadowPlayer;

    lightPlayer = new LightCharacter(lightX, lightY);
    shadowPlayer = new ShadowCharacter(shadowX, shadowY);

    lightPlayer->setGrounded(true);
    shadowPlayer->setGrounded(true);

    setCell(lightX, lightY, 'L');
    setCell(shadowX, shadowY, 'S');
}

void Level::updatePlayerPosition(Character* player, int dx, int dy)
{
    if (!player) return;

    int oldX = player->getX();
    int oldY = player->getY();
    int newX = oldX + dx;
    int newY = oldY + dy;

    if (!collisionManager->isPositionValid(*this, newX, newY) ||
        !collisionManager->canMoveTo(*this, newX, newY))
    {
        return;
    }

    clearPlayerPosition(oldX, oldY);
    player->move(dx, dy);
    setCell(newX, newY, player->getSymbol());
}

void Level::clearPlayerPosition(int x, int y)
{
    if (isPositionValid(x, y))
    {
        grid[y][x] = ' ';
    }
}

void Level::loadLevel() {
    grid.clear();

    grid.push_back("XXXXXXXXXXXXXXXXXXXX");
    grid.push_back("X                  X");
    grid.push_back("X                  X");
    grid.push_back("X                  X");
    grid.push_back("X                  X");
    grid.push_back("X                  X");
    grid.push_back("X                  X");
    grid.push_back("X                  X");
    grid.push_back("X                  X");
    grid.push_back("X L              S X");
    grid.push_back("XXXXXXXXXXXXXXXXXXXX");

    height = grid.size();
    width = grid[0].size();
}

void Level::draw() const {
    system("cls");
    for (const auto& row : grid)
    {
        std::cout << row << std::endl;
    }
}

char Level::getCell(int x, int y) const
{
    return grid[y][x];
}

void Level::setCell(int x, int y, char symbol)
{
    grid[y][x] = symbol;
}

bool Level::isPositionValid(int x, int y) const
{
    return !grid.empty() && x >= 0 && x < width && y >= 0 && y < height;
}