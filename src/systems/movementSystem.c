#include "systems/movementSystem.h"
#include "components/velocity.h"
#include "components/transform.h"
#include <stddef.h>


void updateMovement(World* world){

    for(size_t i = 0; i < world->entityCount; i++){

        if(world->hasTransform[i] && world->hasVelocity[i]){
        
            world->transform[i].x += world->velocity[i].x;
            world->transform[i].y += world->velocity[i].y;
        }
    }
}
