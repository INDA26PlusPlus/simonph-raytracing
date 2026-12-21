#pragma once
#include "camera.h"
#include "objects.h"
#include "ray.h"
#include <vector>

void render(Camera& camera, vector<HitBox*> objects);