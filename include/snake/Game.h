#pragma once
#include "raylib.h"
#include "snake/Snake.h"
#include "snake/Food.h"

class Game{
public:
    Snake snake;
    Food food = Food(snake.body); 
    bool running;
    int score;

    Sound sfx_eat; // Sound effect for eating food
    Sound sfx_wall; // Sound effect for hitting the wall

    //Constructor
    Game();

    //Destructor
    ~Game();

    //Methods
    void Draw();
    void Update();
    void CheckCollisionWithFood();
    void CheckCollisionWithEdges();
    void GameOver();
    void CheckCollisionWithTail();
};