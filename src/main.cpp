#include "screen.h"
#include "raylib.h"
#include "renderer.h"
int main() {
    screen s(12,12);
    InitWindow(800, 600, "Tetris");
    SetTargetFPS(60);

    float fallTimer = 0.0f;
    float fallDelay = 1.0f;

    s.addBlock(1);

    // Game loop
    while (!WindowShouldClose() && !s.GameOver()) {
        float dt = GetFrameTime();
        fallTimer += dt;
        if (fallTimer >= fallDelay) {
            s.down();
            fallTimer -= fallDelay;
        }
        if (fallDelay > 0.5f) fallDelay -= 0.0001f;

        // INPUT AND UPDATE GO HERE
        if (IsKeyPressed(KEY_A)) s.left();
        if (IsKeyPressed(KEY_D)) s.right();
        if (IsKeyPressed(KEY_S)) s.down();
        if (IsKeyPressed(KEY_R)) s.clockwise();

        // DRAWING
        BeginDrawing();
        ClearBackground(BLACK);
        drawScreen(s);
        EndDrawing();
    }

    // Cleanup
    CloseWindow();

    return 0;
}