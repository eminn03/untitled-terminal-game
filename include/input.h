#pragma once


#include <stdint.h>
#include <stdbool.h>


typedef struct{

    bool W;
    bool A;
    bool S;
    bool D;
    bool E;
    bool Q;
    bool Z;
    bool X;
    bool C;
    bool F;
    bool ENTER;
    bool SPACE;
    bool attack;

}Input_t;


void inputInit();
void inputClassic();
void inputKitty();
const Input_t* getInput();
uint8_t getInputCount();
bool shouldClose();
void inputReset();
void inputDeInit();
