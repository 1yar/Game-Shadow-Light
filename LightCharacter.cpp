#include "LightCharacter.h"
#include <iostream>

LightCharacter::LightCharacter(int startX, int startY)
    : Character('L', startX, startY)
{
    std::cout << "Создан персонаж СВЕТ" << std::endl;
}
