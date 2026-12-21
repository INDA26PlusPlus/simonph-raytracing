#include <optional>
#include "v3.h"
#include "ray.h"
#include "plane.h"
#include "gauss.h"
using namespace std;

Plane::Plane(V3 pos, V3 v1, V3 v2) : pos(pos), v1(v1), v2(v2) {}

optional<float> Plane::get_hit(Ray& ray){
    V3 normal = cross_product(v1,v2);
    V3 tv = ray.delta;
    V3 cnst = ray.start - pos;
    float target = -dot(cnst,normal);
    float tdot = dot(tv,normal);
    if(tdot == 0){
        if(target == 0) return 0;
        else return nullopt;
    }
    float t = target/tdot;
    V3 hitpos = t*ray.delta + ray.start;
    vector<float> res = gauss(
        {{v1.x, v2.x}, {v1.y, v2.y}, {v1.z, v2.z}}, 
        {hitpos.x - pos.x, hitpos.y - pos.y, hitpos.z - pos.z}
    );
    if(0 <= res[0] && res[0] <= 1 && 0 <= res[1] && res[1] <= 1) return t;
    else return nullopt;
}