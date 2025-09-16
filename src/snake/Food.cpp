#include "snake/Food.h"
#include "config.h"
#include "game_utils.h"
#include <raymath.h>
#include <deque>

using namespace std;

bool ElementinDeque(Vector2 element, deque<Vector2> deque){
    for(unsigned int i = 0; i < deque.size(); i++) {
        if(Vector2Equals(deque[i],element)){
            return true;
        }
    }
    return false; // Return false if the element is not found in the deque
}

Food::Food(deque<Vector2> snakeBody) {
    Image image = LoadImage("assets/graphics/food.png");
    texture = LoadTextureFromImage(image);
    UnloadImage(image);
    position = GenerateRandomPos(snakeBody);
}

Food::~Food() {
    UnloadTexture(texture);
}

void Food::Draw() {
    DrawTexture(texture, offset + position.x * cellSize, offset + position.y * cellSize, WHITE);
}

Vector2 Food::GenerateRandomCell() {
    float x = GetRandomValue(0, cellCount - 1);
    float y = GetRandomValue(0, cellCount - 1);
    return Vector2{x, y};
}

Vector2 Food::GenerateRandomPos(deque<Vector2> snakeBody) {
    Vector2 position = GenerateRandomCell();
    while(ElementinDeque(position, snakeBody)) {
        position = GenerateRandomCell();
    }
    return position;
}