#pragma once


#include <stddef.h>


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

    size_t sizeX;
    size_t sizeY;
    const char* tilemap;

    size_t spawnCount;
    const Spawn* spawn;

}Map;
