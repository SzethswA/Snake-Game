#include "snake/Snake.h"
#include "config.h"
#include <raymath.h>
#include <deque>
using namespace std;
extern int cellSize; // Size of each cell in the grid
extern int cellCount; // Number of cells in the grid
extern int offset; // Offset for the grid
extern Color Dark_Green;

Snake::Snake() {
    body.push_back(Vector2{6,9});
    body.push_back(Vector2{5,9});
    body.push_back(Vector2{4,9});

    direction = {1,0}; // Initial direction of the snake (moving right)
    addSegment =  false; // Flag to indicate if a new segment should be added
}

void Snake::Draw() {
        for (unsigned i = 0; i < body.size(); i++) {
            float x = body[i].x;
            float y = body[i].y;
            Rectangle segment = Rectangle{offset + x * cellSize,offset + y * cellSize,(float)cellSize, (float)cellSize}; // Create a rectangle for each segment of the snake
            DrawRectangleRounded(segment, 0.5, 6, Dark_Green);
        }
    }

void Snake::Update() {
    body.push_front(Vector2Add(body[0],direction)); // Add a new segment in the direction of movement
    if(addSegment == true) {
        addSegment = false; // Reset the flag after adding a segment
    }
    else{
        body.pop_back(); // Remove the last segment of the snake    
    }
}

void Snake::Reset() {
    body = {Vector2{6,9}, Vector2{5,9}, Vector2{4,9}}; // Reset the snake's body to its initial state
    direction = {1,0}; // Reset the direction to moving right
}