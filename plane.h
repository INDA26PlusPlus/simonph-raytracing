#pragma once
#include <optional>
#include "v3.h"
#include "ray.h"
#include "objects.h"
#include "gauss.h"

class Plane : public HitBox{
public:
    V3 pos;
    V3 v1;
    V3 v2;
    std::optional<float> get_hit(Ray& ray) override;
    Plane(V3 pos, V3 v1, V3 v2);
};