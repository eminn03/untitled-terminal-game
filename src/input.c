#include "input.h"
#include <termios.h>
#include <fcntl.h>
#include <stdint.h>
#include <stdbool.h>
#include <unistd.h>


static struct termios termOg;
static struct termios termRaw;

static ssize_t inputCount;
static Input_t Input;

static bool isClosing = false;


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
    
    uint8_t inputArr[32];

    while((inputCount = read(STDIN_FILENO, inputArr, 32)) > 0){
    
        for(ssize_t i = 0; i < inputCount; i++){
            
            if (inputArr[i] == '\033' && i + 2 < inputCount && inputArr[i + 1] == '[') {
                i += 2;
                continue;
            }
            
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

                case 'q':
                case 'Q':
                    Input.Q = true;
                    break;

                case 'e':
                case 'E':
                    Input.E = true;
                    break;

                case 'z':
                case 'Z':
                    Input.Z = true;
                    break;

                case 'x':
                case 'X':
                    Input.X = true;
                    break;

                case 'c':
                case 'C':
                    Input.C = true;
                    break;

                case 27:
                    isClosing = true;
                    break;

                default:
                    break;
            }
        }
    }
}

const Input_t* getInput(){

    return &Input;
}

bool shouldClose(){

    return isClosing;
}

void inputReset(){

    Input.W = false;
    Input.A = false;
    Input.S = false;
    Input.D = false;
    Input.E = false;
    Input.Q = false;
    Input.Z = false;
    Input.X = false;
    Input.C = false;
    Input.F = false;
    Input.ENTER = false;
    Input.SPACE = false;
}

void inputDeInit(){

    tcsetattr(STDIN_FILENO, TCSAFLUSH, &termOg);
}
