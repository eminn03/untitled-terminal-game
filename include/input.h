#pragma once


#include <stdint.h>
#include <stdbool.h>


typedef struct{

    bool W;
    bool A;
    bool S;
    bool D;
    bool E;
    bool F;
    bool ENTER;
    bool SPACE;

}Input_t;


void inputInit();
void input();
const Input_t* getInput();
uint8_t getInputCount();
bool shouldClose();
void inputReset();
void inputDeInit();
