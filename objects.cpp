#include <bits/stdc++.h>
#include <ray.h>
#include <v3.h>
using namespace std;

class Object{

};

class HitBox{
    virtual optional<float> get_hit(Ray& ray);
};

class Plane : HitBox{
public:
    V3 pos;
    V3 v1;
    V3 v2;
    optional<float> get_hit(Ray& ray){
        V3 normal = cross_product(v1,v2);
        V3 t = ray.delta;
        V3 cnst = ray.start - pos;
        float target = -dot(cnst,normal);
        float tdot = dot(t,normal);
        if(tdot == 0){
            if(target == 0) return 0;
            else return nullopt;
        }
        return target/tdot;
    }
};