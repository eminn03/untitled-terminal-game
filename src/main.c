#include <unistd.h>
#include "draw.h"
#include "input.h"
#include "render.h"
#include "update.h"
#include "world.h"
#include "maps/map01.h"


int main(){

    World world;
    const Map* map = getMap();


    inputInit();

    drawInit();

    worldInit(&world, map, getInput());

    world.controller[0] = getInput();

    while(!shouldClose()){

        inputClassic();

        update(&world);

        render(&world);

        draw();

        usleep(16000);
    }

    inputDeInit();

    return 0;
}
