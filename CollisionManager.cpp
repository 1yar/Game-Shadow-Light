#include "CollisionManager.h"
#include "Level.h"
#include <iostream>

CollisionManager::CollisionManager() {};

bool CollisionManager::canMoveTo(const Level& level, int x, int y) const 
{
    if (!isPositionValid(level, x, y)) return false;

    char cell = level.getCell(x, y);
    return (cell == ' ');
}

bool CollisionManager::checkWallCollision(const Level& level, int x, int y) const 
{
    if (!isPositionValid(level, x, y)) return true;

    char cell = level.getCell(x, y);
    return (cell == 'X');
}

bool CollisionManager::isPositionValid(const Level& level, int x, int y) const 
{
    return level.isPositionValid(x, y);
}