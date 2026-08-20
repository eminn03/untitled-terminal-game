#include "update.h"
#include "systems/controllerSystem.h"
#include "systems/movementSystem.h"


void update(World* world){

    updateController(world);
    updateMovement(world);
    
}
