#ifndef SCREEN_H
#define SCREEN_H

#include "block.h"
#include <mutex>
#include <atomic>
#include <vector>

extern std::mutex screenMutex;
extern std::atomic<bool> game;

class screen {
private:
    std::vector<std::vector<char>> s;
    char id = ' ';
    short x = 0;
    short y = 0;

    bool canMove(char m);

public:
    screen(int height, int width);

    void addBlock(char n);
    void left();
    void right();
    void down();
    void clockwise();
    void printScreen();
};

extern screen Screen;

#endif
