
// Roll number: bscs26114

#include "picture.h"
#include "helper.h"
#include <iostream>

using namespace std;

Picture img;

int blockX = 100;
int blockY = 0;
int currentShape = 0;
int rotation = 0;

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
    if (rotation == 0 || rotation == 2)
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX + 50, blockY);
        drawSquare(blockX + 75, blockY);
    }
    else
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX, blockY + 50);
        drawSquare(blockX, blockY + 75);
    }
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
    if (rotation == 0)
    {
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX + 50, blockY + 25);
    }
    else if (rotation == 1)
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX, blockY + 50);
    }
    else if (rotation == 2)
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX + 50, blockY);
        drawSquare(blockX + 25, blockY + 25);
    }
    else
    {
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX + 25, blockY + 50);
    }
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

        // Rotate shape using R
       // Rotate shape using R
if (is_key_pressed('R'))
{
    if (currentShape == 0 || currentShape == 2)
    {
        rotation++;

        if (rotation > 3)
        {
            rotation = 0;
        }

        if (currentShape == 2)
        {
            if (rotation == 0 || rotation == 2)
            {
                if (blockX > 175)
                    blockX = 175;
            }
        }

        if (currentShape == 0)
        {
            if (rotation == 0 || rotation == 2)
            {
                if (blockX > 150)
                    blockX = 150;
            }
        }
    }
}
        // Change shape using S
        if (is_key_pressed('S'))
        {
            currentShape++;

            if (currentShape > 6)
            {
                currentShape = 0;
            }

            rotation = 0;
        }

        // Move left using A
     if (is_key_pressed('A'))
{
    if (currentShape == 2 && (rotation == 1 || rotation == 3))
    {
        if (blockX > 0)
            blockX = blockX - 25;
    }
    else
    {
        if (blockX > 0)
            blockX = blockX - 25;
    }
}

        // Move right using D
        if (is_key_pressed('D'))
        {
            int maxX = 175;

            if (currentShape == 0 && (rotation == 0 || rotation == 2))
                maxX = 150;
            else if (currentShape == 0)
                maxX = 225;
            else if (currentShape == 1)
                maxX = 200;
            else if (currentShape == 2 && (rotation == 1 || rotation == 3))
                maxX = 200;
            else if (currentShape == 2)
                maxX = 175;

            if (blockX < maxX)
            {
                blockX = blockX + 25;
            }
        }

        // Automatic falling
        if (get_time() - lastFallTime >= fallDelay)
        {
            if (currentShape == 0 && (rotation == 1 || rotation == 3))
            {
                if (blockY < 400)
                    blockY = blockY + 25;
            }
            else if (currentShape == 3 || currentShape == 4)
            {
                if (blockY < 425)
                    blockY = blockY + 25;
            }
            else if (currentShape == 2 && (rotation == 1 || rotation == 3))
            {
                if (blockY < 425)
                    blockY = blockY + 25;
            }
            else
            {
                if (blockY < 450)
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
