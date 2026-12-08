#ifndef SCREEN_H
#define SCREEN_H

#include <vector>

class screen {
private:
    std::vector<std::vector<char>> s;
    int h, w;
    char id = ' ';
    short x = 0;
    short y = 0;
    bool gameOver = false;

    bool canMove(char m);

public:
    screen(int h, int w);

    void addBlock(char n);
    void left();
    void right();
    void down();
    void clockwise();
    int getHeight() const;
    int getWidth() const;
    char getCell(int row, int col) const;
    bool GameOver();
};

extern screen Screen;

#endif
