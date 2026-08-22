#include "maps/map01.h"
#include "map.h"


static char tileMap[] = {

"##########"
"#        #"
"#        #"
"#        #"
"##########"

};


Spawn spawnMap[] = {
    
    {.entity = PLAYER, .x = 50, .y = 20}
};


const Map map01 = {

    .tilemap = tileMap,
    .sizeX = 10,
    .sizeY = 5,

    .spawn = spawnMap,
    .spawnCount = 1
};


Map getMap(){

    return map01;
}
