#include "systems/controllerSystem.h"
#include <stddef.h>


#define NORMALIZE_CONSTANT 0.7


void updateController(World* world){

    for(size_t i = 0; i < world->entityCount; i++){

        if(world->hasController[i] && world->hasVelocity[i]){
        
            if(world->controller[i]->Q){

                world->velocity[i].y = -world->velocity[i].speed * NORMALIZE_CONSTANT;
                world->velocity[i].x = -world->velocity[i].speed * NORMALIZE_CONSTANT * 2;
            }
            else if(world->controller[i]->E){

                world->velocity[i].y = -world->velocity[i].speed * NORMALIZE_CONSTANT;
                world->velocity[i].x = +world->velocity[i].speed * NORMALIZE_CONSTANT * 2;
            }
            else if(world->controller[i]->Z){

                world->velocity[i].y = +world->velocity[i].speed * NORMALIZE_CONSTANT;
                world->velocity[i].x = -world->velocity[i].speed * NORMALIZE_CONSTANT * 2;
            }
            else if(world->controller[i]->C){

                world->velocity[i].y = +world->velocity[i].speed * NORMALIZE_CONSTANT;
                world->velocity[i].x = +world->velocity[i].speed * NORMALIZE_CONSTANT * 2;
            }

            else {

                if(world->controller[i]->W)
                    world->velocity[i].y = -world->velocity[i].speed;

                else if(world->controller[i]->S || world->controller[i]->X)
                    world->velocity[i].y = world->velocity[i].speed;

                else
                    world->velocity[i].y = 0;
            

                if(world->controller[i]->A)
                    world->velocity[i].x = -world->velocity[i].speed * 2;
            
                else if(world->controller[i]->D)
                    world->velocity[i].x = world->velocity[i].speed * 2;

                else
                    world->velocity[i].x = 0;
            }
        }
    }
}
