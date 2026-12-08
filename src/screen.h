#ifndef SCREEN_H
#define SCREEN_H

// #include "block.h"
// #include <mutex>
// #include <atomic>
#include <vector>

//extern std::mutex screenMutex;
//extern std::atomic<bool> game;

class screen {
private:
    std::vector<std::vector<char>> s;
    int h, w;
    char id = ' ';
    short x = 0;
    short y = 0;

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
    //void printScreen();
};

extern screen Screen;

#endif
