#include "game_utils.h"
#include "raylib.h"
bool EventTriggered(double& lastUpdateTime, double interval) {
    double currentTime = GetTime();
    if (currentTime - lastUpdateTime >= interval) {
        lastUpdateTime = currentTime;
        return true;
    }
    return false;
}