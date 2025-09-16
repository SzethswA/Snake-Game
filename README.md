# Snake Game

A classic Snake game implemented in C++ using the Raylib graphics library. This project demonstrates object-oriented programming principles including encapsulation and class-based design.

## Features

- **Classic Snake Gameplay**: Navigate the snake to eat food and grow longer
- **Collision Detection**: Game ends when snake hits walls or itself
- **Score System**: Track your current score
- **Sound Effects**: Audio feedback for eating food and game over
- **Smooth Movement**: Configurable snake speed (0.1 seconds per update)
- **Keyboard Controls**: WASD movement keys

## Controls

- `W` - Move Up
- `A` - Move Left  
- `S` - Move Down
- `D` - Move Right

## Project Structure

```
Snake-Project/
├── src/
│   ├── main.cpp              # Entry point
│   ├── snake/
│   │   ├── game_snake.cpp    # Main game loop
│   │   ├── Snake.cpp         # Snake class implementation
│   │   ├── Food.cpp          # Food class implementation
│   │   └── Game.cpp          # Game manager class
├── include/
│   ├── config.h              # Global constants and colors
│   ├── game_utils.h          # Utility functions
│   └── snake/
│       ├── Snake.h           # Snake class declaration
│       ├── Food.h            # Food class declaration
│       └── Game.h            # Game manager class declaration
├── assets/
│   ├── graphics/
│   │   └── food.png          # Food texture
│   └── sfx/
│       ├── paddle.mp3        # Eating sound effect
│       └── wall.mp3          # Game over sound effect
└── build.bat                 # Windows build script
```

## Classes

### Snake
- Manages snake body using `std::deque<Vector2>`
- Handles movement, drawing, and growth
- Collision detection with itself

### Food
- Randomly generates food positions
- Avoids spawning on snake body
- Texture-based rendering

### Game
- Coordinates Snake and Food objects
- Manages game state (running/stopped)
- Handles scoring and audio
- Collision detection with walls

## Technical Details

- **Language**: C++
- **Graphics Library**: Raylib 5.5
- **Data Structure**: `std::deque` for snake body management
- **Audio**: Raylib audio system for sound effects
- **Window Size**: 900x900 pixels (25x25 grid with 30px cells)

## Building and Running

### Prerequisites
- Raylib library installed
- C++ compiler (MinGW-w64 recommended for Windows)

### Windows (using build.bat)
```bash
./build.bat
```

### Manual Compilation
```bash
g++ -o snake src/main.cpp src/snake/*.cpp -I include -lraylib -lopengl32 -lgdi32 -lwinmm
```

## Game Configuration

The game can be customized through `config.h`:

- `cellSize`: Size of each grid cell (default: 30px)
- `cellCount`: Number of cells per row/column (default: 25)
- `offset`: Border offset (default: 75px)
- Update interval: 0.1 seconds per snake movement

## Credits

- Tutorial inspiration: "Programming with Nick" YouTube channel
- Graphics Library: [Raylib](https://www.raylib.com/)

## Personal Modifications

- Increased snake speed from 0.2 to 0.1 seconds per update
- Organized code into separate header and implementation files
- Added comprehensive class structure for better code organization

## Future Planned Enhancements

- [ ] Chiptune background music
- [ ] High score system
- [ ] Multiple difficulty levels
- [ ] Power-ups and special foods
- [ ] Menu system