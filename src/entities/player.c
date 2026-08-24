#include "entities/player.h"


Entity createPlayer(World *world, const Input_t* input, float posX, float posY){

    Entity player = worldAddEntity(world);

    world->hasTransform[player] = true;
    world->hasVelocity[player] = true;
    world->hasBody[player] = true;
    world->hasHealth[player] = true;
    world->hasController[player] = true;

    world->transform[player] = (Transform){

        .x = posX,
        .y = posY
    };

    world->body[player] = (Body){
    
        .body = '@',
        .sizeX = 3,
        .sizeY = 2
    };

    world->controller[player] = input;

    return player;
}
