#include "draw.h"
#include "render.h"
#include <unistd.h>


// #define FRAMEBUFFER_HEIGHT 55
// #define FRAMEBUFFER_WIDTH 209

#define FRAMEBUFFER_HEIGHT 43
#define FRAMEBUFFER_WIDTH 160


void drawInit(){

    write(STDOUT_FILENO, "\033[2J", 3);
    write(STDOUT_FILENO, "\033[H", 3);
}


void draw(){
    
    write(STDOUT_FILENO, "\033[H", 3);
    
    write(STDOUT_FILENO, getFrameBuffer(), FRAMEBUFFER_WIDTH * FRAMEBUFFER_HEIGHT);

    write(STDOUT_FILENO, "\033[2J", 3);
}
