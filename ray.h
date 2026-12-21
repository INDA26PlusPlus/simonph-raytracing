#pragma once
#include "v3.h"

struct Ray{
    V3 start;
    V3 delta;
    Ray(V3 start, V3 delta);
    Ray();
};
