#ifndef CONFIG_H
#define CONFIG_H

#include <raylib.h>
//#define SCREEN_WIDTH 800
//#define SCREEN_HEIGHT 450

//#define SCREEN_WIDTH 1920
//#define SCREEN_HEIGHT 1080

#define SCREEN_WIDTH 1280
#define SCREEN_HEIGHT 800
#define TRAIL_LENGTH 20

// Define colors and globals directly
static Color red = {255, 0, 0, 255}; // Color red
static Color Green = {173,204,96,255}; // Color Green
static Color Dark_Green = {43,51,24,255}; // Dark Green
static int cellSize = 30; // Size of each cell in the grid
static int cellCount = 25; // Number of cells in the grid
                          // cover an area of 750x750 pixels
static int offset = 75;

static double lastUpdateTime = 0; // Last time the snake was updated
#ifdef __cplusplus
extern "C" {
#endif

void game_Snake(void);

#ifdef __cplusplus
}
#endif

#endif // CONFIG_H