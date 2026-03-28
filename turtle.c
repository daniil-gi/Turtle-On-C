#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define WIDTH 75
#define HEIGHT 25

int16_t turtle_x = WIDTH / 2;
int16_t turtle_y = HEIGHT / 2;

uint8_t drawn[WIDTH][HEIGHT] = {0};

void mark(void) { drawn[turtle_x][turtle_y] = 1; }
void unmark(void) { if (drawn[turtle_x][turtle_y] == 1) { drawn[turtle_x][turtle_y] = 0; } }

void dforward(void) { if (turtle_y > 0) { turtle_y -= 1; mark(); } }
void dbackward(void) { if (turtle_y + 1 < HEIGHT) { turtle_y += 1;  mark(); } }
void dleft(void) { if (turtle_x > 0) { turtle_x -= 1; mark(); } }
void dright(void) { if (turtle_x + 1 < WIDTH) { turtle_x += 1; mark(); } }

void forward(void) { if (turtle_y > 0) { turtle_y -= 1; } }
void backward(void) { if (turtle_y + 1 < HEIGHT) { turtle_y += 1; } }
void left(void) { if (turtle_x > 0) { turtle_x -= 1; } }
void right(void) { if (turtle_x + 1 < WIDTH) { turtle_x += 1; } }

void center(void) { turtle_x = WIDTH / 2; turtle_y = HEIGHT / 2; }
void hide(void) { turtle_x = WIDTH * 2; turtle_y = HEIGHT * 2; }

void backwardright(void) { if (turtle_x + 1 < WIDTH && turtle_y + 1 < HEIGHT) { turtle_x += 1; turtle_y += 1; } }
void backwardleft(void) { if (turtle_x - 1 > 0 && turtle_y + 1 < HEIGHT) { turtle_x -= 1; turtle_y += 1; } }
void forwardright(void) { if (turtle_x + 1 < WIDTH && turtle_y > 0) { turtle_x += 1; turtle_y -= 1; } }
void forwardleft(void) { if (turtle_x - 1 > 0 && turtle_y > 0) { turtle_x -= 1; turtle_y -= 1; } }

void dbackwardright(void) { if (turtle_x + 1 < WIDTH && turtle_y + 1 < HEIGHT) { turtle_x += 1; turtle_y += 1; mark(); } }
void dbackwardleft(void) { if (turtle_x - 1 > 0 && turtle_y + 1 < HEIGHT) { turtle_x -= 1; turtle_y += 1; mark(); } }
void dforwardright(void) { if (turtle_x + 1 < WIDTH && turtle_y > 0) { turtle_x += 1; turtle_y -= 1; mark(); } }
void dforwardleft(void) { if (turtle_x - 1 > 0 && turtle_y > 0) { turtle_x -= 1; turtle_y -= 1; mark(); } }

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
    mark();
    forward();
    backward();
    unmark();
    forward();
    render();
    return 0;
}
