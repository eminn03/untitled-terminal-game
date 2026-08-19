#include "input.h"
#include <termios.h>
#include <fcntl.h>
#include <stdint.h>
#include <stdbool.h>
#include <unistd.h>


static struct termios termOg;
static struct termios termRaw;

static uint8_t inputArr[32];
static ssize_t inputCount;

static Input_t Input;


void inputInit(){

    tcgetattr(STDIN_FILENO, &termOg);

    termRaw = termOg;

    cfmakeraw(&termRaw);

    tcsetattr(STDIN_FILENO, TCSAFLUSH, &termRaw);

    int flags = fcntl(STDIN_FILENO, F_GETFL, 0);
    fcntl(STDIN_FILENO, F_SETFL, flags | O_NONBLOCK);
}

void input(){

    inputReset();

    inputCount = read(STDIN_FILENO, inputArr, 32);

    if(inputCount > 0){
    
        for(size_t i = 0; i < (size_t)inputCount; i++){

            switch(inputArr[i]){

                case 'w':
                case 'W':
                    Input.W = true;
                    break;

                case 'a':
                case 'A':
                    Input.A = true;
                    break;

                case 's':
                case 'S':
                    Input.S = true;
                    break;
                
                case 'd':
                case 'D':
                    Input.D = true;
                    break;

                default:
                    break;
            }
        }
    }
}

const Input_t* getInput(){

    //inputArr[31] = '\0';
    return &Input;
}

uint8_t getInputCount(){

    return inputCount;
}

bool shouldClose(){

    return inputArr[0] == 'q';
}

void inputReset(){

    Input.W = false;
    Input.A = false;
    Input.S = false;
    Input.D = false;
    Input.E = false;
    Input.F = false;
    Input.ENTER = false;
    Input.SPACE = false;
}

void inputDeInit(){

    tcsetattr(STDIN_FILENO, TCSAFLUSH, &termOg);
}
