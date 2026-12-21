struct V3{
    float x;
    float y;
    float z;
    V3(std::vector<float> v);
    V3 V3::operator+(const V3& other) const;
    V3 V3::operator-(const V3& other) const;
};

V3 cross_product(V3& v1, V3& v2);

float dot(V3& a, V3& b);