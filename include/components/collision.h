#pragma once


#include <stdint.h>


typedef uint8_t Collision;


typedef enum{

    COLL_NONE = 0,
    COLL_WALL = 1 << 0,
    COLL_GLASS = 1 << 1,
    COLL_FENCE = 1 << 2,
    COLL_DOOR = 1 << 3,
    COLL_ENEMY = 1 << 4,
    COLL_PLAYER = 1 << 5

}CollisionLayer_t;
