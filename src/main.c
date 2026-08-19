#include <unistd.h>
#include "../include/draw.h"
#include "../include/input.h"
#include "../include/render.h"


int main(){
    
    inputInit();

    drawInit();

    while(!shouldClose()){

        input();

        render();

        draw();

        usleep(16000);
    }

    inputDeInit();

    return 0;
}
