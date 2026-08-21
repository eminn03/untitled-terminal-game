#include "input.h"
#include <termios.h>
#include <fcntl.h>
#include <stdint.h>
#include <stdbool.h>
#include <unistd.h>
#include <stdio.h>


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

    write(STDOUT_FILENO, "\033[?8l", 5);
}


void inputKitty(){

    inputReset();
    
    uint8_t inputBuff[32];
    ssize_t n;

    while((n = read(STDIN_FILENO, inputBuff, sizeof(inputBuff))) > 0){

        for(ssize_t i = 0; i < n; i++){

            if (inputBuff[i] == '\033' && i + 1 < n && inputBuff[i + 1] == '[') {
                i += 2;
                int key_code = 0;

                // Tuş kodunu sayıya çevir
                while (i < n && inputBuff[i] >= '0' && inputBuff[i] <= '9') {
                    key_code = key_code * 10 + (inputBuff[i] - '0');
                    i++;
                }

                // 'u' karakterine kadar olan fazlalıkları (varsa modifier vs.) atla
                while (i < n && inputBuff[i] != 'u') {
                    i++;
                }

                switch (key_code) {
                    case 'w': case 'W': Input.W = true; break;
                    case 'A': case 97:  Input.A = true; break;
                    case 's': case 'S': Input.S = true; break;
                    case 'd': case 'D': Input.D = true; break;
                    case 'q': case 'Q': Input.Q = true; break;
                }
                continue;
            }
        }
    }
}


void inputClassic(){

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
                case '8':
                    Input.W = true;
                    break;

                case 'a':
                case '4':
                    Input.A = true;
                    break;

                case 's':
                case '5':
                    Input.S = true;
                    break;
                
                case 'd':
                case '6':
                    Input.D = true;
                    break;

                case 'q':
                case '7':
                    Input.Q = true;
                    break;

                case 'e':
                case '9':
                    Input.E = true;
                    break;

                case 'z':
                case '1':
                    Input.Z = true;
                    break;

                case 'x':
                case '2':
                    Input.X = true;
                    break;

                case 'c':
                case '3':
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

    printf("\x1b[<u");
    fflush(stdout);
    
    tcsetattr(STDIN_FILENO, TCSAFLUSH, &termOg);
    
    write(STDOUT_FILENO, "\033[?8h", 5);
}
