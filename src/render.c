#include "../include/render.h"
#include "../include/input.h"
#include <stddef.h>


#define FRAMEBUFFER_HEIGHT 55
#define FRAMEBUFFER_WIDTH 209


static uint8_t framebuffer[FRAMEBUFFER_HEIGHT * FRAMEBUFFER_WIDTH];


void render(){

    for(size_t i = 0; i < FRAMEBUFFER_WIDTH * FRAMEBUFFER_HEIGHT; i++)
        framebuffer[i] = getInputCount();
}

const uint8_t* getFrameBuffer(){

    return framebuffer;
}
