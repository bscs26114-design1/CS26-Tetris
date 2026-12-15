
// Roll number: bscs26114

#include "picture.h"
#include "helper.h"
#include <iostream>

using namespace std;

Picture img;

int main()
{
    img.W = 300;
    img.H = 600;

    cout << "Q: quit\n";

    bool running = true;

    int blockX = 100;
    int blockY = 0;
    int blockSize  = 25;
double lastFallTime = get_time();
double fallDelay = 0.5;
    while (running)
    {
        // Draw dark background
        int y = 0;

        while (y < img.H)
        {
            int x = 0;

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
        int x = 0;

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

 if (is_key_pressed('A'))
        {
            if (blockX - 25 >= 0)
            {
                blockX = blockX - 25;
            }
        }

        if (is_key_pressed('D'))
        {
            if (blockX + 25 <= 200)
            {
                blockX = blockX + 25;
            }
        }


if (get_time() - lastFallTime >= fallDelay)
{
    if (blockY <= 450)
    {
        blockY = blockY + 25;
    }

    lastFallTime = get_time();
}
if (blockX > 225)
{
    blockX = 225;
}

if (blockX < 0)
{
    blockX = 0;
}

if (blockY > 475)
{
    blockY = 475;
}
        // Draw green block
        y = blockY;

        while (y < blockY + blockSize)
        {
            x = blockX;

            while (x < blockX + blockSize)
            {
                img.pic[y][x][0] = 0;
                img.pic[y][x][1] = 255;
                img.pic[y][x][2] = 0;
                x++;
            }

            y++;
        }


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
