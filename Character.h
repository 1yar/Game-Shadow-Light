#pragma once

class Character 
{
protected:
    bool isAlive;
    int coordX, coordY;
    bool isGrounded;
    char symbol;
    bool isJumping;

public:
    Character(char characterSymbol, int startX, int startY);

    int getX() const;
    int getY() const;
    char getSymbol() const;
    bool getIsAlive() const;
    bool getIsGrounded() const;
    bool getIsJumping() const;

    void setPosition(int newX, int newY);
    void setGrounded(bool grounded);

    void move(int dx, int dy);
    bool startJump();
    void endJump();
};