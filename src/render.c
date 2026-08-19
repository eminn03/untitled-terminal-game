#include "render.h"
#include "input.h"
#include <stddef.h>


// #define FRAMEBUFFER_HEIGHT 55
// #define FRAMEBUFFER_WIDTH 209

#define FRAMEBUFFER_HEIGHT 43
#define FRAMEBUFFER_WIDTH 160


static char framebuffer[FRAMEBUFFER_HEIGHT][FRAMEBUFFER_WIDTH];


void render(){

    for(size_t i = 0; i < FRAMEBUFFER_HEIGHT; i++)
        for(size_t j = 0; j < FRAMEBUFFER_WIDTH; j++)
            framebuffer[i][j] = (uint8_t)getInput()->A;
}

const char* getFrameBuffer(){

    return &framebuffer[0][0];
}
