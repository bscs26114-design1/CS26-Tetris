
// Roll number: bscs26114

#include "picture.h"
#include "helper.h"
#include <iostream>

using namespace std;

Picture img;
int blockX = 100;
int blockY = 0;

void drawSquare(int x, int y)
{
    int row = 0;

    while (row < 25)
    {
        int col = 0;

        while (col < 25)
        {
            img.pic[y + row][x + col][0] = 0;
            img.pic[y + row][x + col][1] = 255;
            img.pic[y + row][x + col][2] = 0;

            col++;
        }

        row++;
    }
}
void drawI()
{
    drawSquare(blockX, blockY);
    drawSquare(blockX + 25, blockY);
    drawSquare(blockX + 50, blockY);
    drawSquare(blockX + 75, blockY);
}
void drawO()
{
    drawSquare(blockX, blockY);
    drawSquare(blockX + 25, blockY);

    drawSquare(blockX, blockY + 25);
    drawSquare(blockX + 25, blockY + 25);
}
void drawT()
{
    drawSquare(blockX + 25, blockY);

    drawSquare(blockX, blockY + 25);
    drawSquare(blockX + 25, blockY + 25);
    drawSquare(blockX + 50, blockY + 25);
}
void drawL()
{
    drawSquare(blockX, blockY);
    drawSquare(blockX, blockY + 25);
    drawSquare(blockX, blockY + 50);

    drawSquare(blockX + 25, blockY + 50);
}
void drawJ()
{
    drawSquare(blockX + 25, blockY);
    drawSquare(blockX + 25, blockY + 25);
    drawSquare(blockX + 25, blockY + 50);

    drawSquare(blockX, blockY + 50);
}
void drawS()
{
    drawSquare(blockX + 25, blockY);
    drawSquare(blockX + 50, blockY);

    drawSquare(blockX, blockY + 25);
    drawSquare(blockX + 25, blockY + 25);
}
void drawZ()
{
    drawSquare(blockX, blockY);
    drawSquare(blockX + 25, blockY);

    drawSquare(blockX + 25, blockY + 25);
    drawSquare(blockX + 50, blockY + 25);
}
int currentShape = 0;
int main()
{
    img.W = 300;
    img.H = 600;

    cout << "Q: quit\n";

    bool running = true;
double lastFallTime = get_time();
double fallDelay = 0.5;

while (running)
{
    // Clear background
    int y = 0;
    int x = 0;

    while (y < img.H)
    {
        x = 0;

        while (x < img.W)
        {
            img.pic[y][x][0] = 20;
            img.pic[y][x][1] = 20;
            img.pic[y][x][2] = 20;

            x++;
        }

        y++;
    }

    // Draw vertical grid lines
    int cellSize = 25;
    x = 0;

    while (x <= 250)
    {
        y = 0;

        while (y <= 500)
        {
            img.pic[y][x][0] = 150;
            img.pic[y][x][1] = 150;
            img.pic[y][x][2] = 150;
            y++;
        }

        x += cellSize;
    }

    // Draw horizontal grid lines
    y = 0;

    while (y <= 500)
    {
        x = 0;

        while (x <= 250)
        {
            img.pic[y][x][0] = 150;
            img.pic[y][x][1] = 150;
            img.pic[y][x][2] = 150;
            x++;
        }

        y += cellSize;
    }

    // Change shape
    if (is_key_pressed('S'))
    {
        currentShape++;

        if (currentShape > 6)
        {
            currentShape = 0;
        }
    }

    // Move left
    if (is_key_pressed('A'))
    {
        if (blockX > 0)
        {
            blockX = blockX - 25;
        }
    }

    // Move right
    if (is_key_pressed('D'))
    {
       if (currentShape == 0)
{
    if (blockX < 150)
        blockX = blockX + 25;
}
else if (currentShape == 1)
{
    if (blockX < 200)
        blockX = blockX + 25;
}
else
{
    if (blockX < 175)
        blockX = blockX + 25;
}
    }

    // Automatic falling
    if (get_time() - lastFallTime >= fallDelay)
    {
        if (blockY < 450)
        {
            blockY = blockY + 25;
        }

        lastFallTime = get_time();
    }

    // Draw selected shape
    if (currentShape == 0)
        drawI();
    else if (currentShape == 1)
        drawO();
    else if (currentShape == 2)
        drawT();
    else if (currentShape == 3)
        drawL();
    else if (currentShape == 4)
        drawJ();
    else if (currentShape == 5)
        drawS();
    else if (currentShape == 6)
        drawZ();

    // Display game
    if (!display(img, 60))
    {
        running = false;
    }

    // Quit using Q
    if (is_key_pressed('Q'))
    {
        close_display();
        running = false;
    }
}
return 0;
}




/*
Build and run on Windows (in the w64devkit terminal that comes with the raylib installer):
g++ tetris.cpp helper.cpp -o tetris_app.exe -IC:/raylib/raylib/src -LC:/raylib/raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm
./tetris_app.exe

Build and run on macOS:
g++ -std=c++17 tetris.cpp helper.cpp -o tetris_app -I$(brew --prefix)/include -L$(brew --prefix)/lib -lraylib
./tetris_app

Build and run on Linux:
g++ -std=c++17 -O2 tetris.cpp helper.cpp -o tetris_app -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
./tetris_app
*/
