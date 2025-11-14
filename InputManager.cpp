#include "InputManager.h"
#include <iostream>
#include <conio.h>  

InputManager::InputManager() {};

InputManager::Action InputManager::getAction()
{
    char key = _getch();
    return convertKeyToAction(key);
}

InputManager::Action InputManager::convertKeyToAction(char key)
{
    switch (key) 
    {
    case 'a': case 'A': return Action::LIGHT_LEFT;
    case 'd': case 'D': return Action::LIGHT_RIGHT;
    case 'w': case 'W': return Action::LIGHT_JUMP;

    case 'j': case 'J': return Action::SHADOW_LEFT;
    case 'l': case 'L': return Action::SHADOW_RIGHT;
    case 'i': case 'I': return Action::SHADOW_JUMP;

    case 'q': case 'Q': return Action::EXIT;

    default: return Action::NONE;
    }
}