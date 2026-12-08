// #include <iostream>
// #include <termios.h>
// #include <unistd.h>
// #include <fcntl.h>
// #include <thread>
// #include <chrono>
// #include <csignal>
// #include <cstdlib>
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
    while (!WindowShouldClose()) {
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

// std::mutex movementMutex;
//
// termios originalTermios;
// int originalFlags;
//
// volatile std::sig_atomic_t stopRequested = 0;

// void handleSigint(int signal) {
//     stopRequested = 1;
// }

// void screenManager(screen &s) {
//     while (game) {
//         std::this_thread::sleep_for(std::chrono::milliseconds(100));
//         std::lock_guard<std::mutex> lock(screenMutex);
//         std::cout << "\033[H\033[J";
//         s.printScreen();
//         std::cout.flush();
//     }
// }

// void progress(screen &s) {
//     int delay = 1000;
//     while (game) {
//         std::this_thread::sleep_for(std::chrono::milliseconds(delay));
//         // std::lock_guard<std::mutex> lock(screenMutex);
//         std::lock_guard<std::mutex> lock(movementMutex);
//         s.down();
//         if (delay > 500) {
//             delay--;
//         }
//     }
// }

// void setupKeyboard() {
//     tcgetattr(STDIN_FILENO, &originalTermios);
//     originalFlags = fcntl(STDIN_FILENO, F_GETFL, 0);
//
//     termios t = originalTermios;
//     t.c_lflag &= ~(ICANON | ECHO);
//     t.c_cc[VMIN] = 1;
//     t.c_cc[VTIME] = 0;
//
//     tcsetattr(STDIN_FILENO, TCSANOW, &t);
//     fcntl(STDIN_FILENO, F_SETFL, originalFlags | O_NONBLOCK);
// }

// void restoreKeyboard() {
//     tcsetattr(STDIN_FILENO, TCSANOW, &originalTermios);
//     fcntl(STDIN_FILENO, F_SETFL, originalFlags);
// }

// char getInput() {
//     char c;
//     if (read(STDIN_FILENO, &c, 1) > 0)
//         return c;
//
//     return 0;
// }

// int main() {
//     int h, w;
//     std::cout << "Enter number of rows: ";
//     std::cin >> h;
//     std::cout << "Enter number of columns: ";
//     std::cin >> w;
//     screen s(h,w);
//     std::signal(SIGINT, handleSigint);
//     std::system("tput smcup");
//     std::cout << "\033[?1049h";  // Enter alternate screen
//     std::cout << "\033[2J\033[H";
//     std::cout.flush();
//     s.addBlock(1);
//
//     std::thread scr(screenManager, std::ref(s));
//     std::thread prog(progress, std::ref(s));
//
//     setupKeyboard();
//
//     while (game && !stopRequested) {
//         char input = getInput();
//
//         if (input == 'a') {
//             std::lock_guard<std::mutex> lock(movementMutex);
//             s.left();
//         }
//         else if (input == 'd') {
//             std::lock_guard<std::mutex> lock(movementMutex);
//             s.right();
//         }
//         else if (input == 's') {
//             std::lock_guard<std::mutex> lock(movementMutex);
//             s.down();
//         }
//         else if (input == 'r') {
//             std::lock_guard<std::mutex> lock(movementMutex);
//             s.clockwise();
//         }
//         else if (input == 0) {
//             std::this_thread::sleep_for(std::chrono::milliseconds(5));
//         }
//     }
//
//     game = false;
//     scr.join();
//     prog.join();
//     restoreKeyboard();
//     std::cout << "\033[?1049l";
//     std::system("tput rmcup");
//     std::cout << "Game Over!" << std::endl;
// }
