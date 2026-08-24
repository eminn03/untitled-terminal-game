#pragma once


#include "components/transform.h"
#include "components/body.h"
#include "components/velocity.h"
#include "components/health.h"
#include "components/controller.h"
#include "components/collision.h"
#include "map.h"
#include "input.h"


#define MAX_ENTITY_COUNT 256


typedef uint32_t Entity;

typedef struct{

    uint32_t entityCount;

    const Map* map;

    bool hasTransform[MAX_ENTITY_COUNT];
    bool hasBody[MAX_ENTITY_COUNT];
    bool hasVelocity[MAX_ENTITY_COUNT];
    bool hasHealth[MAX_ENTITY_COUNT];
    bool hasController[MAX_ENTITY_COUNT];
    bool isAlive[MAX_ENTITY_COUNT];
    bool isPermanent[MAX_ENTITY_COUNT];

    Transform transform[MAX_ENTITY_COUNT];
    Body body[MAX_ENTITY_COUNT];
    Velocity velocity[MAX_ENTITY_COUNT];
    Health health[MAX_ENTITY_COUNT];
    Controller controller[MAX_ENTITY_COUNT];
    Collision collision[MAX_ENTITY_COUNT];
    Collision collidesWith[MAX_ENTITY_COUNT];

}World;


void worldInit(World* world, const Input_t* input);
void worldLoadMap(World* world, const Map* map);
Entity worldAddEntity(World* world);
