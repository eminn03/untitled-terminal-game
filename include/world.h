#pragma once


#include "components/transform.h"
#include "components/body.h"
#include "components/velocity.h"
#include "components/health.h"
#include "components/controller.h"


#define MAX_ENTITY_COUNT 1024


typedef uint32_t Entity;

typedef struct{

    uint32_t entityCount;

    bool hasTransform[MAX_ENTITY_COUNT];
    bool hasBody[MAX_ENTITY_COUNT];
    bool hasVelocity[MAX_ENTITY_COUNT];
    bool hasHealth[MAX_ENTITY_COUNT];
    bool hasController[MAX_ENTITY_COUNT];

    Transform transform[MAX_ENTITY_COUNT];
    Body body[MAX_ENTITY_COUNT];
    Velocity velocity[MAX_ENTITY_COUNT];
    Health health[MAX_ENTITY_COUNT];
    Controller controller[MAX_ENTITY_COUNT];

}World;


void worldInit(World* world);
Entity worldAddEntity(bool body, bool transform, bool velocity, bool health, bool controller);
