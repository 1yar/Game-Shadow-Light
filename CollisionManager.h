#pragma once

class Level;

class CollisionManager 
{
public:
    CollisionManager();

    bool canMoveTo(const Level& level, int x, int y) const;
    bool checkWallCollision(const Level& level, int x, int y) const;
    bool isPositionValid(const Level& level, int x, int y) const;
};