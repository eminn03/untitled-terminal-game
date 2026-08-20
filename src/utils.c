#include "utils.h"


int32_t roundToInt(float x){

    if(x > 0.0f)
        return (int32_t)(x + 0.5f);

    return (int32_t)(x - 0.5f);
}
