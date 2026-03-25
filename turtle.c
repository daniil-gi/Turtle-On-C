#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define WIDTH 75
#define HEIGHT 25

int16_t turtle_x = WIDTH / 2;
int16_t turtle_y = HEIGHT / 2;

uint8_t drawn[WIDTH][HEIGHT] = {0};

void mark(void) { drawn[turtle_x][turtle_y] = 1; }

void dforward(void) { if (turtle_y > 0) { turtle_y -= 1; mark(); } }
void dbackward(void) { if (turtle_y + 1 < HEIGHT) { turtle_y += 1;  mark(); } }
void dleft(void) { if (turtle_x > 0 ) { turtle_x -= 1; mark(); } }
void dright(void) { if (turtle_x + 1 < WIDTH ) { turtle_x += 1; mark(); } }

void forward(void) { if (turtle_y > 0) { turtle_y -= 1; } }
void backward(void) { if (turtle_y + 1 < HEIGHT) { turtle_y += 1; } }
void left(void) { if (turtle_x > 0 ) { turtle_x -= 1; } }
void right(void) { if (turtle_x + 1 < WIDTH ) { turtle_x += 1; } }

void center(void) { turtle_x = WIDTH / 2; turtle_y = HEIGHT / 2; }
void hide(void) { turtle_x = WIDTH * 2; turtle_y = HEIGHT * 2; }

void render(void) {
    for (unsigned int y = 0; y < HEIGHT; y++) {
        for (unsigned int x = 0; x < WIDTH; x++) {
            if (turtle_x == x && turtle_y == y) { printf("T"); }
            else if (drawn[x][y]) { printf("#"); }
            else { printf("."); }
        }
        printf("\n");
    }
    for (unsigned int i = 0; i < WIDTH; i++) { printf("-"); }
    printf("\n");
}

int main(void) {
    for (uint8_t i = 0; i < 100; i++) { forward(); }
    backward();
    backward();
    for (uint8_t i = 0; i < 10; i++) { dleft(); }
    for (uint8_t i = 0; i < 20; i++) { dright(); }
    for (uint8_t i = 0; i < 5; i++) { backward(); dright(); dright(); }
    for (uint8_t i = 0; i < 6; i++) { dbackward(); dleft(); dbackward(); dright(); }
    left();
    for (uint8_t i = 0; i < 6; i++) { backward(); dleft(); dleft(); }
    for (uint8_t i = 0; i < 19; i++) { dleft(); }
    for (uint8_t i = 0; i < 5; i++) { forward(); dleft(); dleft(); }
    for (uint8_t i = 0; i < 6; i++) { dforward(); dright(); dforward(); dleft(); }
    for (uint8_t i = 0; i < 5; i++) { forward(); dright(); dright(); }
    dright();
    center();
    for (uint8_t i = 0; i < 5; i++) { forward(); }
    for (uint8_t i = 0; i < 3; i++) { right(); }
    mark();
    forward();
    dright();
    backward();
    dright();
    for (uint8_t i = 0; i < 2; i++) { dbackward(); }
    backward();
    dleft();
    forward();
    dleft();
    dforward();
    for (uint8_t i = 0; i < 10; i++) { left(); }
    forward();
    mark();
    forward();
    dright();
    backward();
    dright();
    for (uint8_t i = 0; i < 2; i++) { dbackward(); }
    backward();
    dleft();
    forward();
    dleft();
    dforward();
    center();
    left();
    for (uint8_t i = 0; i < 4; i++) { backward(); }
    for (uint8_t i = 0; i < 12; i++) { dright(); }
    forward();
    dright();
    forward();
    dright();
    for (uint8_t i = 0; i < 26; i++) { left(); }
    mark();
    backward();
    dright();
    backward();
    dright();
    for (uint8_t i = 0; i < 12; i++) { dright(); }
    hide();
    render();
    return 0;
}
