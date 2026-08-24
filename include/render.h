#pragma once


#include "world.h"
#include <stdint.h>


#define FRAMEBUFFER_HEIGHT 55
#define FRAMEBUFFER_WIDTH 209

// #define FRAMEBUFFER_HEIGHT 43
// #define FRAMEBUFFER_WIDTH 160


void render(World* world);
const char* getFrameBuffer();
