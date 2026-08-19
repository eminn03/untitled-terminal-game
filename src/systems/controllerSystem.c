#pragma once


#include "systems/controllerSystem.h"
#include "components/controller.h"
#include "components/velocity.h"
#include <stddef.h>


void updateController(World* world){

    for(size_t i = 0; i < world->entityCount; i++){

        if(world->hasController[i] && world->hasVelocity[i]){
        
            
            if(world->controller[i].W)
                world->velocity[i].y = -world->velocity[i].speed;

            else if(world->controller[i].S)
                world->velocity[i].y = world->velocity[i].speed;

            else
                world->velocity[i].y = 0;
            

            if(world->controller[i].A)
                world->velocity[i].x = -world->velocity[i].speed;
            
            else if(world->controller[i].D)
                world->velocity[i].x = world->velocity[i].speed;

            else
                world->velocity[i].x = 0;
        }
    }
}
