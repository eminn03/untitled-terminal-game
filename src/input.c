#include "../include/input.h"
#include <termios.h>
#include <fcntl.h>
#include <stdint.h>
#include <stdbool.h>
#include <unistd.h>


static struct termios termOg;
static struct termios termRaw;
static uint8_t inputArr[32];
static ssize_t inputCount;


void inputInit(){

    tcgetattr(STDIN_FILENO, &termOg);

    termRaw = termOg;

    cfmakeraw(&termRaw);

    tcsetattr(STDIN_FILENO, TCSAFLUSH, &termRaw);

    int flags = fcntl(STDIN_FILENO, F_GETFL, 0);
    fcntl(STDIN_FILENO, F_SETFL, flags | O_NONBLOCK);
}

void input(){

    inputCount = read(STDIN_FILENO, inputArr, 32);
}

const uint8_t* getInput(){

    //inputArr[31] = '\0';
    return inputArr;
}

uint8_t getInputCount(){

    return inputCount;
}

bool shouldClose(){

    return inputArr[0] == 'q';
}

void inputDeInit(){

    tcsetattr(STDIN_FILENO, TCSAFLUSH, &termOg);
}
