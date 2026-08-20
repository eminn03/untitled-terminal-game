#include <unistd.h>
#include "draw.h"
#include "input.h"
#include "render.h"
#include "update.h"
#include "world.h"


int main(){

    World world;

    worldInit(&world);

    Entity player = worldAddEntity(true, true, true, true, true);

    world.body[player].body = '@';
    world.body[player].sizeX = 2;
    world.body[player].sizeY = 2;

    world.transform[player].x = 10;
    world.transform[player].y = 10;

    world.velocity[player].speed = 1;
    
    inputInit();

    world.controller[player] = getInput();

    drawInit();

    while(!shouldClose()){

        input();

        update(&world);

        render(&world);

        draw();

        usleep(16000);
    }

    inputDeInit();

    return 0;
}
