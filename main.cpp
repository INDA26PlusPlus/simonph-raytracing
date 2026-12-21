#include <iostream>
#include "ray.h"
#include "objects.h"
#include "plane.h"
#include "camera.h"
#include "render.h"
using namespace std;

int main(){
    HitBox* diamond1 = new Plane(V3(-70,0,2), V3(-10,10,0), V3(10,10,0));
    HitBox* diamond2 = new Plane(V3(70,0,2), V3(-3,15,0), V3(15,3,0));
    HitBox* mouth = new Plane(V3(-40,-20,2),V3(80,0,0),V3(0,40,0));
    Camera camera(101,31,1,V3(0,0,0));
    render(camera,{diamond1,diamond2,mouth});
}