#include "world.h"
#include "entities/player.h"


static Entity player;


void worldInit(World* world, const Input_t* input){

    world->entityCount = 0;

    player = createPlayer(world, input, 0, 0);
}

void worldLoadMap(World* world, const Map* map){

    world->map = map;

    for(int i = 0; i < map->spawnCount; i++){

        switch(map->spawn[i].entity){

            case PLAYER:
                world->transform[i] = (Transform){

                    .x = map->spawn[i].x,
                    .y = map->spawn[i].y
                };
                break;

            default:
                break;
        }
    }
}

Entity worldAddEntity(World* world){

    if(world->entityCount >= MAX_ENTITY_COUNT)
        return (Entity){0};

    Entity this = world->entityCount;

    world->entityCount++;

    return this;
}
