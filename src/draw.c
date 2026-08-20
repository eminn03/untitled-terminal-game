#include "draw.h"
#include "render.h"
#include <unistd.h>


void drawInit(){

    write(STDOUT_FILENO, "\033[?25l", 6);
    write(STDOUT_FILENO, "\033[2J", 3);
    write(STDOUT_FILENO, "\033[H", 3);
}


void draw(){
    
    write(STDOUT_FILENO, "\033[H", 3);
    
    write(STDOUT_FILENO, getFrameBuffer(), FRAMEBUFFER_WIDTH * FRAMEBUFFER_HEIGHT);

    write(STDOUT_FILENO, "\033[2J", 3);
}
