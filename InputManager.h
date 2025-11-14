#pragma once

class InputManager {
public:
    enum class Action {
        LIGHT_LEFT, LIGHT_RIGHT, LIGHT_JUMP,
        SHADOW_LEFT, SHADOW_RIGHT, SHADOW_JUMP,
        EXIT,
        NONE
    };

    InputManager();
    Action getAction();

private:
    Action convertKeyToAction(char key);
};