#include "Character.h"
#include <iostream>

Character::Character(char sym, int startX, int startY)
    : coordX(startX), coordY(startY), isAlive(true), isGrounded(false),
    symbol(sym), isJumping(false) {};

int Character::getX() const
{
    return coordX;
}

int Character::getY() const
{
    return coordY;
}

char Character::getSymbol() const
{
    return symbol;
}

bool Character::getIsAlive() const
{
    return isAlive;
}

bool Character::getIsGrounded() const
{
    return isGrounded;
}

bool Character::getIsJumping() const
{
    return isJumping;
}

void Character::move(int dx, int dy)
{
    coordX += dx;
    coordY += dy;
}

bool Character::startJump() 
{
    if (isGrounded) 
    {
        isJumping = true;
        isGrounded = false;
        return true;
    }
    return false;
}

void Character::endJump() 
{
    isJumping = false;
    isGrounded = true;
}

void Character::setPosition(int newX, int newY) 
{
    coordX = newX;
    coordY = newY;
}

void Character::setGrounded(bool grounded)
{ 
    isGrounded = grounded; 
}