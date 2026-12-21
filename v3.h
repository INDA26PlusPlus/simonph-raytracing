#pragma once
struct V3{
    float x;
    float y;
    float z;
    V3();
    V3(float x, float y, float z);
    V3 operator+(const V3& other) const;
    V3 operator-(const V3& other) const;
    
};
V3 operator*(const float& f, const V3& v);
V3 cross_product(V3& v1, V3& v2);

float dot(V3& a, V3& b);