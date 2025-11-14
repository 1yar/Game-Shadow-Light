#include "GameManager.h"
#include <locale.h>

int main() {
    setlocale(LC_ALL, "RU");
    GameManager game;
    game.runGame();
    return 0;
}