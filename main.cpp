#include <iostream>
#include "ray.h"
#include "objects.h"
#include "plane.h"
#include "camera.h"
#include "render.h"
using namespace std;

int main(){
    HitBox* box = new Plane(V3(0,-1,1), V3(-1,1,0), V3(1,1,0));
    Camera camera(5,5,1,V3(0,0,0));
    render(camera,{box});
}