#include "render.h"
#include "world.h"
#include "utils.h"
#include <stddef.h>


static void renderRectangle(char fb[FRAMEBUFFER_HEIGHT][FRAMEBUFFER_WIDTH], float positionX, float positionY, uint8_t sizeX, uint8_t sizeY, char c);


static char framebuffer[FRAMEBUFFER_HEIGHT][FRAMEBUFFER_WIDTH];


void render(World* world){

    for(size_t i = 0; i < FRAMEBUFFER_HEIGHT; i++)
        for(size_t j = 0; j < FRAMEBUFFER_WIDTH; j++)
            framebuffer[i][j] = 32;

    for(size_t i = 0; i < world->entityCount; i++){

        if(world->hasBody[i]){

            renderRectangle(framebuffer, world->transform[i].x, world->transform[i].y, world->body[i].sizeX, world->body[i].sizeY, world->body[i].body);
        }
    }
}

const char* getFrameBuffer(){

    return &framebuffer[0][0];
}


static void renderRectangle(char fb[FRAMEBUFFER_HEIGHT][FRAMEBUFFER_WIDTH], float positionX, float positionY, uint8_t sizeX, uint8_t sizeY, char c){

    for(int i = 0; i < sizeY; i++)
        for(int j = 0; j < sizeX; j++){

            int x = roundToInt(positionX) + j;
            int y = roundToInt(positionY) + i;

            if(x >= FRAMEBUFFER_WIDTH || x < 0 || y >= FRAMEBUFFER_HEIGHT || y < 0)
                return;
                
            fb[y][x] = c;
        }
}
