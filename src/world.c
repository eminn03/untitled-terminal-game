#include "world.h"
#include "entities/player.h"


void worldInit(World* world, const Map* map, const Input_t* input){

    world->entityCount = 0;
    world->map = map;
    
    for(size_t i = 0; i < map->spawnCount; i++){

        switch(map->spawn[i].entity){

            case PLAYER:
                createPlayer(world, input, map->spawn[i].x, map->spawn[i].y);
                break;

            default:
                break;
        }
    }
}

Entity worldAddEntity(World* world){

    Entity this = world->entityCount;

    world->entityCount++;

    return this;
}
