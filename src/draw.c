#include "../include/draw.h"
#include "../include/render.h"
#include "../include/input.h"
#include <stddef.h>
#include <unistd.h>
#include <stdint.h>
#include <stdio.h>


#define FRAMEBUFFER_HEIGHT 55
#define FRAMEBUFFER_WIDTH 209


void drawInit(){

    write(STDOUT_FILENO, "\033[2J", 3);
    write(STDOUT_FILENO, "\033[H", 3);
}


void draw(){
    
    write(STDOUT_FILENO, "\033[H", 3);
    
    write(STDOUT_FILENO, getInput(), 32);
    
    //printf("%s", getInput());

    write(STDOUT_FILENO, "\033[2J", 3);
}
