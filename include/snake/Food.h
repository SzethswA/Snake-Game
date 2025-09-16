#pragma once
#include <deque>
#include <raylib.h>

class Food {
public: 
    // Position of the food
    Vector2 position;
    Texture2D texture; // Texture for the food

    // Constructor 
    Food(std::deque<Vector2> snakeBody);

    // Destructor 
    ~Food();

    // Methods
    void Draw();
    Vector2 GenerateRandomCell();
    Vector2 GenerateRandomPos(std::deque<Vector2> snakeBody);
    
};

bool ElementinDeque(Vector2 element, std::deque<Vector2> deque);