#pragma once
#include "v3.h"
#include "ray.h"
#include "optional"

class HitBox{
public:
    virtual std::optional<float> get_hit(Ray& ray) = 0;
};

class Object{
    HitBox* hitbox;
};

