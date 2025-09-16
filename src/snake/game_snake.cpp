#include "raylib.h"
#include <stdio.h>
#include <deque>
#include <raymath.h>
#include "config.h"
#include "game_utils.h"
#include "snake/Snake.h"
#include "snake/Food.h"
#include "snake/Game.h"
using namespace std;
/*
 The purpose of this code was to create a basic Snake game using Raylib.
 This code was implementented in C++ and uses classes to represent the snake
 and food. Another review of Object-Oriented Programming. This time we only focused on Encapsulation, not much Inheritance or Polymorphism.
 
 We also had a Game Class that managed:
    * The Snake object
    * The Food object
    * The game state (running or not)
    * The score of the game
    * Sound effects for eating food and hitting walls
    * Methods to [draw/update/reset] the game
    * 
 Also the Snake Game introduced the use of deques (double-ended queues) to 
 represent the snake's body, allowing us to:
    * Add and/or remove body segments easily
    * Check if a segment is already in the snake's body
    * Use Vector2 from Raylib to represent positions in the grid
    * 
    * Again Credit goes to the youtube channel "Programming with Nick" for his tutorial
    Link to video: https://www.youtube.com/watch?v=LGqsnM_WEK4&list=PLwR6ZGPvjVOSRywn9VCQ3yrRVruxzzuo9&index=2&ab_channel=ProgrammingWithNick

    Personal Modifications:
    - Changed Snake Speed to 0.1 second per update( original was 0.2 seconds)

    To Do list for Modification Ideas:
    - Chiptune music for the game
*/


void game_Snake(){
    // === Definitions ===
    printf("Starting Snake Game!\n");
    InitWindow(2*offset + cellSize*cellCount, 2*offset + cellSize*cellCount, "Snake Game");
    SetTargetFPS(60);
    Game game = Game(); // Create a game object

    // === Game Loop === 
    while(!WindowShouldClose()){
        // --- Event Handling ---
        BeginDrawing();
        
        // --- Update ---
        if(EventTriggered(lastUpdateTime,0.1)){
            game.Update(); // Update the snake's position every 0.2 seconds
        }
        if(IsKeyPressed(KEY_W) && game.snake.direction.y != 1 ){
            game.snake.direction = {0,-1};
            game.running = true; // Set running to true when the snake starts moving
        }
        if(IsKeyPressed(KEY_S) && game.snake.direction.y != -1){
            game.snake.direction = {0,1};
            game.running = true;
        }
        if(IsKeyPressed(KEY_A) &&game.snake.direction.x != 1){
            game.snake.direction = {-1,0};
            game.running = true;
        }
        if(IsKeyPressed(KEY_D) &&game.snake.direction.x != -1){
            game.snake.direction = {1,0};
            game.running = true;
        }
        // --- Draw ---
        ClearBackground(Green);
        DrawRectangleLinesEx(Rectangle{(float)offset-5,(float)offset-5,(float)cellSize*cellCount+10,(float)cellSize*cellCount+10}, 5, Dark_Green); // Draw the game area outline
        DrawText("Snake Game",offset-5,30, 40, Dark_Green); // Draw the title text
        DrawText(TextFormat("%i",game.score),offset-5,offset+cellSize*cellCount+10, 40, Dark_Green); // Draw the score text
        game.Draw(); // Draw the game elements (snake and food)
        EndDrawing();
    }
    CloseWindow(); // Close window and unload OpenGL context
}