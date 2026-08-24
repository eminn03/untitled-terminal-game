#include "entities/player.h"


Entity createPlayer(World *world, const Input_t* input, float posX, float posY){

    Entity player = worldAddEntity(world);

    world->isAlive[player] = true;
    world->isPermanent[player] = true;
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

    world->velocity[player] = (Velocity){

        .speed = 1
    };

    world->controller[player] = input;

    world->collision[player] = COLL_PLAYER;

    world->collidesWith[player] = COLL_WALL | COLL_GLASS | COLL_FENCE | COLL_DOOR | COLL_ENEMY;

    return player;
}
