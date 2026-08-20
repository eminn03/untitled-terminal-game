#include "world.h"


static World* p_world;


void worldInit(World* world){

    p_world = world;
    p_world->entityCount = 0;
}

Entity worldAddEntity(bool body, bool transform, bool velocity, bool health, bool controller){

    Entity this = p_world->entityCount;

    p_world->hasBody[this] = body;
    p_world->hasTransform[this] = transform;
    p_world->hasVelocity[this] = velocity;
    p_world->hasHealth[this] = health;
    p_world->hasController[this] = controller;
    
    p_world->entityCount++;

    return this;
}
