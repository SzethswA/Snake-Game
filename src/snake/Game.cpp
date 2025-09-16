#include "snake/Game.h"
#include "config.h"
#include "game_utils.h"
#include <raymath.h>
#include <deque>

using namespace std;

Game::Game(): snake(), food(snake.body), running(true),score(0) {
    InitAudioDevice(); // Initialize audio device
    sfx_eat = LoadSound("assets/sfx/paddle.mp3"); // Load sound effect for eating food
    sfx_wall = LoadSound("assets/sfx/wall.mp3"); // Load sound effect for hitting the wall
}

Game::~Game(){
    UnloadSound(sfx_eat); // Unload sound effect for eating food
    UnloadSound(sfx_wall); // Unload sound effect for hitting the wall
    CloseAudioDevice(); // Close audio device when game object is destroyed
}
void Game::Draw() {
    snake.Draw(); // Draw the snake
    food.Draw(); // Draw the food
}

void Game::Update() {
    if(running){
        snake.Update(); // Update the snake's position
        CheckCollisionWithFood(); // Check if the snake has eaten the food
        CheckCollisionWithEdges(); // Check if the snake has collided with the edges of the screen
        CheckCollisionWithTail(); // Check if the snake has collided with its own tail
    }
}

void Game::CheckCollisionWithFood() {
    if(Vector2Equals(snake.body[0], food.position)){
        //printf("Eating food\n");
        food.position = food.GenerateRandomPos(snake.body); // Generate a new random position for the food
        snake.addSegment = true; // Set the flag to add a new segment to the snake
        score++; // Increment the score when the snake eats food
        PlaySound(sfx_eat); // Play the sound effect for eating food
    }
}

void Game::CheckCollisionWithEdges() {
    if(snake.body[0].x == cellCount || snake.body[0].x == -1) {
        GameOver();
        PlaySound(sfx_wall); // Play the sound effect for hitting the wall
    } 
    if(snake.body[0].y == cellCount || snake.body[0].y == -1) {
        GameOver();
        PlaySound(sfx_wall); // Play the sound effect for hitting the wall
    } 
}

void Game::GameOver() {
    snake.Reset(); // Reset the snake's position
    food.position = food.GenerateRandomPos(snake.body); // Generate a new random position for the food
    running = false; // Set the running flag to false to stop the game
    score = 0; // Reset the score to 0
}

void Game::CheckCollisionWithTail() {
    deque<Vector2> headlessBody = snake.body; // Create a copy of the snake's body
    headlessBody.pop_front(); // Remove the head of the snake
    if(ElementinDeque(snake.body[0], headlessBody)) {
        // If the head of the snake collides with its own body, reset the game
        GameOver();
        PlaySound(sfx_wall); // Play the sound effect for hitting the wall
    }
}