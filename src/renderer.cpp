#include "renderer.h"
#include "raylib.h"

void drawScreen(const screen& s) {
    const int cellSize = 30;

    int width = s.getWidth() * cellSize;
    int height = s.getHeight() * cellSize;

    int offsetX = (GetScreenWidth() - width) / 2;
    int offsetY = (GetScreenHeight() - height) / 2;

    // Draw board background
    DrawRectangle(offsetX, offsetY, width, height, DARKGRAY);

    for (int row = 0; row < s.getHeight(); row++) {
        for (int col = 0; col < s.getWidth(); col++) {
            int x = offsetX + col * cellSize;
            int y = offsetY + row * cellSize;

            if (s.getCell(row, col) != ' ') {
                DrawRectangle(
                    x + 1, y + 1,
                    cellSize - 2, cellSize - 2,
                    SKYBLUE
                );
            }

            DrawRectangleLines(
                x, y, cellSize, cellSize,
                GRAY
            );
        }
    }
}