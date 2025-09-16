@echo off

REm  === Raylib Project Build Script ===

REM 0. Clean feature: If the first argument is "clean", delete the build folder and exit.
if "%1"=="clean" (                      REM If the first argument passed to scrit is 'clean'...
    echo Cleaning build directory...    
    rmdir /s /q build                   REM ... remove 'build' directory and all contents
    exit /b                             REM ... exit batch script immediately
)
REM 1. Create build directory if it doesn't exist.
REM    - This ensure the 'build' folder exists for the output executable.
if not exist build mkdir build

REM 2. Compile the project:
REM    -  src/main.c:            Main program file (contains main funct. and menu)
REM    -  src/moving_circle.c:   Moving circle example function 
REM    -  src/bouncing_ball.c:   Bouncing ball example function
REM    -  -Iinclude:             Add 'include' folder for header files
REM    -  -IC:\raylib\...:       Add Raylib's include folder for raylib.h 
REM    -  -LC:\raylib\...:       Add Raylib's lib folder for linking
REM    -  -lraylib:              Link the Raylib library
REM    -  -lopengl32, -lgdi32, -lwinmm: Link required libraries for Windows
REM    -  -o build/main.exe:    Output the executable to 'build/main.exe 
g++ src/main.cpp ^
src/snake/game_snake.cpp ^
src/game_utils.cpp ^
src/snake/Snake.cpp ^
src/snake/Food.cpp ^
src/snake/Game.cpp ^
-Iinclude -IC:\raylib\w64devkit\x86_64-w64-mingw32\include -LC:\raylib\w64devkit\x86_64-w64-mingw32\lib -lraylib -lopengl32 -lgdi32 -lwinmm -o build/main.exe

REM # For starters, REM is a comment in batch files, similar to # in Python or C.
REM 1. Compile the project: 
REM  - src/main.c: T
REM Automatically pick "2" and "3" in menu
build\main.exe