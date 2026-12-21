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
bool landed = false;
bool saving = false;
bool checking = false;
bool blocked = false;
bool gameOver = false;
int board[20][10] = {0};
int drawingShape = 0;
int score = 0;
void drawSquare(int x, int y)
{
    int row = y / 25;
int col = x / 25;

if (checking == true)
{
    if (row < 0 || row >= 20 || col < 0 || col >= 10)
        blocked = true;
   else if (board[row][col] != 0)
        blocked = true;

    return;
}
   if (saving == true)
{
    int row = y / 25;
    int col = x / 25;
    if (row >= 0 && row < 20 && col >= 0 && col < 10)
        board[row][col] = currentShape + 1;
}
    row = 0;
while (row < 25)
{
    int col = 0;
    while (col < 25)
    {
        if (drawingShape == 0)
        {
            img.pic[y + row][x + col][0] = 0;
            img.pic[y + row][x + col][1] = 255;
            img.pic[y + row][x + col][2] = 255;
        }
        else if (drawingShape == 1)
        {
            img.pic[y + row][x + col][0] = 255;
            img.pic[y + row][x + col][1] = 255;
            img.pic[y + row][x + col][2] = 0;
        }
        else if (drawingShape == 2)
        {
            img.pic[y + row][x + col][0] = 180;
            img.pic[y + row][x + col][1] = 0;
            img.pic[y + row][x + col][2] = 255;
        }
        else if (drawingShape == 3)
        {
            img.pic[y + row][x + col][0] = 255;
            img.pic[y + row][x + col][1] = 140;
            img.pic[y + row][x + col][2] = 0;
        }
        else if (drawingShape == 4)
        {
            img.pic[y + row][x + col][0] = 0;
            img.pic[y + row][x + col][1] = 100;
            img.pic[y + row][x + col][2] = 255;
        }
        else if (drawingShape == 5)
        {
            img.pic[y + row][x + col][0] = 0;
            img.pic[y + row][x + col][1] = 255;
            img.pic[y + row][x + col][2] = 0;
        }
        else
        {
            img.pic[y + row][x + col][0] = 255;
            img.pic[y + row][x + col][1] = 0;
            img.pic[y + row][x + col][2] = 0;
        }
        col++;
    }
    row++;
}
}
void drawScoreLabel()
{
    // S
    drawSquare(290, 20);
    drawSquare(300, 20);
    drawSquare(290, 30);
    drawSquare(300, 40);
    drawSquare(290, 50);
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
    if (rotation == 0)
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX, blockY + 50);
        drawSquare(blockX + 25, blockY + 50);
    }
    else if (rotation == 1)
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX + 50, blockY);
        drawSquare(blockX, blockY + 25);
    }
    else if (rotation == 2)
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX + 25, blockY + 50);
    }
    else
    {
        drawSquare(blockX + 50, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX + 50, blockY + 25);
    }
}

void drawJ()
{
    if (rotation == 0)
    {
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX + 25, blockY + 50);
        drawSquare(blockX, blockY + 50);
    }
    else if (rotation == 1)
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX + 50, blockY);
    }
    else if (rotation == 2)
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX, blockY + 50);
    }
    else
    {
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX + 50, blockY + 25);
        drawSquare(blockX + 50, blockY);
    }
}

void drawS()
{
    if (rotation == 0 || rotation == 2)
    {
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX + 50, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX + 25, blockY + 25);
    }
    else
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX + 25, blockY + 50);
    }
}

void drawZ()
{
    if (rotation == 0 || rotation == 2)
    {
        drawSquare(blockX, blockY);
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX + 50, blockY + 25);
    }
    else
    {
        drawSquare(blockX + 25, blockY);
        drawSquare(blockX, blockY + 25);
        drawSquare(blockX + 25, blockY + 25);
        drawSquare(blockX, blockY + 50);
    }
}

void drawCurrentShape()
{
    drawingShape = currentShape;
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
}


void checkRows()
{
    int row = 19;
    while (row >= 0)
    {
        int col = 0;
        int full = 0;
        while (col < 10)
        {
            if (board[row][col] != 0)
                full++;
            col++;
        }
        if (full == 10)
        {
            score = score + 100;
            int r = row;
            while (r > 0)
            {
                int c = 0;
                while (c < 10)
                {
                    board[r][c] = board[r - 1][c];
                    c++;
                }
                r--;
            }
            int c = 0;
            while (c < 10)
            {
                board[0][c] = 0;
                c++;
            }
            row++;
        }
        row--;
    }
}



void drawBoard()
{
    int row = 0;
    while (row < 20)
    {
        int col = 0;
        while (col < 10)
        {
            if (board[row][col] != 0)
            {
                drawingShape = board[row][col] - 1;
                drawSquare(col * 25, row * 25);
            }
            col++;
        }
        row++;
    }
}


void saveBlock()
{
    drawingShape = currentShape;
    saving = true;
    drawCurrentShape();
    saving = false;
}

void drawDigit(int digit, int x, int y)
{
    int pattern[10][5][3] = {
        {{1,1,1},{1,0,1},{1,0,1},{1,0,1},{1,1,1}},
        {{0,1,0},{1,1,0},{0,1,0},{0,1,0},{1,1,1}},
        {{1,1,1},{0,0,1},{1,1,1},{1,0,0},{1,1,1}},
        {{1,1,1},{0,0,1},{1,1,1},{0,0,1},{1,1,1}},
        {{1,0,1},{1,0,1},{1,1,1},{0,0,1},{0,0,1}},
        {{1,1,1},{1,0,0},{1,1,1},{0,0,1},{1,1,1}},
        {{1,1,1},{1,0,0},{1,1,1},{1,0,1},{1,1,1}},
        {{1,1,1},{0,0,1},{0,1,0},{0,1,0},{0,1,0}},
        {{1,1,1},{1,0,1},{1,1,1},{1,0,1},{1,1,1}},
        {{1,1,1},{1,0,1},{1,1,1},{0,0,1},{1,1,1}}
    };

    int row = 0;
    while (row < 5)
    {
        int col = 0;
        while (col < 3)
        {
            if (pattern[digit][row][col] == 1)
            {
                int r = 0;
                while (r < 4)
                {
                    int c = 0;
                    while (c < 4)
                    {
                        img.pic[y + row * 5 + r][x + col * 5 + c][0] = 255;
                        img.pic[y + row * 5 + r][x + col * 5 + c][1] = 255;
                        img.pic[y + row * 5 + r][x + col * 5 + c][2] = 255;
                        c++;
                    }
                    r++;
                }
            }
            col++;
        }
        row++;
    }
}

void drawScore()
{
    int temp = score;
    int digits[10];
    int count = 0;

    if (temp == 0)
    {
        drawDigit(0, 290, 50);
    }
    else
    {
        while (temp > 0)
        {
            digits[count] = temp % 10;
            temp = temp / 10;
            count++;
        }

        int x = 290;

        while (count > 0)
        {
            count--;
            drawDigit(digits[count], x, 50);
            x = x + 20;
        }
    }
}
int main()
{
    img.W =400;
    img.H = 600;
    cout << "Q: quit\n";
    cout << "A: move left\n";
    cout << "D: move right\n";
    cout << "R: rotate\n";

    bool running = true;
    
    double lastFallTime = get_time();
    double fallDelay = 0.5;

  while (running && gameOver == false)
    {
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

        drawBoard();
drawScore();
        // Rotate using R
        if (landed == false && is_key_pressed('R'))
        {
            if (currentShape != 1)
            {
             int oldRotation = rotation;

rotation++;
if (rotation > 3)
    rotation = 0;

checking = true;
blocked = false;
drawCurrentShape();
checking = false;

if (blocked == true)
    rotation = oldRotation;

                if (currentShape == 0)
                {
                    if (rotation == 0 || rotation == 2)
                    {
                        if (blockX > 150)
                            blockX = 150;
                    }
                    else
                    {
                        if (blockX > 225)
                            blockX = 225;
                    }
                }
                else if (currentShape == 2)
                {
                    if (rotation == 0 || rotation == 2)
                    {
                        if (blockX > 175)
                            blockX = 175;
                    }
                    else
                    {
                        if (blockX > 200)
                            blockX = 200;
                    }
                }

                if (currentShape == 0 && (rotation == 1 || rotation == 3))
                {
                    if (blockY > 400)
                        blockY = 400;
                }
                else if ((currentShape == 2 || currentShape == 3 || currentShape == 4) && (rotation == 1 || rotation == 3))
                {
                    if (blockY > 425)
                        blockY = 425;
                }
            }
        }

      // Move left using A
if (landed == false && is_key_pressed('A'))
{
    blockX = blockX - 25;

    checking = true;
    blocked = false;
    drawCurrentShape();
    checking = false;

    if (blocked == true)
        blockX = blockX + 25;
}
       // Move right using D
if (landed == false && is_key_pressed('D'))
{
    blockX = blockX + 25;

    checking = true;
    blocked = false;
    drawCurrentShape();
    checking = false;

    if (blocked == true)
        blockX = blockX - 25;
}

        // Automatic falling
      if (landed == false && (get_time() - lastFallTime >= fallDelay || is_key_pressed('S')))
{
    blockY = blockY + 25;

    checking = true;
    blocked = false;

    drawCurrentShape();

    checking = false;

    if (blocked == true)
    {
       blockY = blockY - 25;
saveBlock();
checkRows();
        currentShape++;
        if (currentShape > 6)
            currentShape = 0;

        blockX = 100;
        blockY = 0;
        rotation = 0;
        checking = true;
blocked = false;
drawCurrentShape();
checking = false;

if (blocked == true)
    gameOver = true;
    }


    lastFallTime = get_time();
}

        // Draw the falling shape
        drawingShape = currentShape;
drawCurrentShape();


        if (!display(img, 60))
            running = false;

        if (is_key_pressed('Q'))
        {
            close_display();
            running = false;
        }
    }
if (gameOver == true)
{
    cout << "GAME OVER!" << endl;
    cout << "Final Score: " << score << endl;
    close_display();
}
    return 0;
}