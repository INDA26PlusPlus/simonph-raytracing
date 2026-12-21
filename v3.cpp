#include <v3.h>
#include <vector>
using namespace std;
struct V3{
    float x;
    float y;
    float z;
    V3(vector<float> v) : x(v[0]), y(v[1]), z(v[2]){}
    V3 V3::operator+(const V3& other) const{
        return V3({x + other.x, y + other.y, z + other.z});
    }
    V3 V3::operator-(const V3& other) const{
        return V3({x - other.x, y - other.y, z - other.z});
    }
};



V3 cross_product(V3& v1, V3& v2){
    V3 res({0,0,0});
    res.x = v1.y * v2.z - v1.z * v2.y;
    res.y = v1.z * v2.x - v1.x * v2.z;
    res.z = v1.x * v2.y + v1.y * v2.z;
    return res;
};

float dot(V3& a, V3& b){
    return a.x*b.x + a.y*b.y + a.z*b.z;
}