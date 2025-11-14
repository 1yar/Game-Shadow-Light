#include "ShadowCharacter.h"
#include <iostream>

ShadowCharacter::ShadowCharacter(int startX, int startY)
    : Character('S', startX, startY)
{
    std::cout << "Создан персонаж ТЕНЬ" << std::endl;
}
