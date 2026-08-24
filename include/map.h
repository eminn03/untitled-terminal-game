#pragma once


#include <stdint.h>
#include "components/collision.h"


typedef enum{

    PLAYER,
    ENEMY

}EntityType;


typedef struct{

    float x;
    float y;

    EntityType entity;

}Spawn;


typedef struct{

    int sizeX;
    int sizeY;
    const char* tileMap;

    int spawnCount;
    const Spawn* spawn;

    const Collision* collisionMap;

}Map;
