#pragma once
#include <vector>
#include "ray.h"
#include "v3.h"
using namespace std;

//bara udda widht och height rn
struct Camera{
    int width;
    int height;
    float fov;
    V3 pos;
    Camera(int width, int height, float fov, V3 pos);
};

vector<vector<Ray>> get_starting_rays(Camera& camera);