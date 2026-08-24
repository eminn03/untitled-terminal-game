#include "systems/movementSystem.h"
#include "utils.h"
#include <stddef.h>


void updateMovement(World* world){

    for(size_t i = 0; i < world->entityCount; i++){

        if(world->hasVelocity[i]){
        
            if(!collisionCheck(world, i, world->transform[i].x + world->velocity[i].x, world->transform[i].y))
                world->transform[i].x += world->velocity[i].x;

            if(!collisionCheck(world, i, world->transform[i].x, world->transform[i].y + world->velocity[i].y))
                world->transform[i].y += world->velocity[i].y;
        }
    }
}


bool collisionCheck(World* world, Entity entity, float posX, float posY){

    if(posX >= world->map->sizeX || posY >= world->map->sizeY || posX < 0 || posY < 0)
        return true;

    return (world->map->collisionMap[roundToInt(posY)*world->map->sizeX + roundToInt(posX)] == '1') & world->collidesWith[entity];
}
