#pragma once


#include "world.h"


void updateMovement(World* world);
bool collisionCheck(World* world, Entity entity, float posX, float posY);
