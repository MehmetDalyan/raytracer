#pragma once

#include <iostream>

class vec3 {
public:
    double x, y, z;

    inline vec3() {
        x = 0;
        y = 0;
        z = 0;
    }


    inline vec3(double x,double y,double z) {
        this->x = x;
        this->y = y;
        this->z = z;
    }
};


inline vec3 operator+(const vec3& a, const vec3& b) {
    return vec3(a.x + b.x, a.y + b.y, a.z + b.z);
    
};
inline vec3 operator-(const vec3& a, const vec3& b) {
    return vec3(a.x - b.x, a.y - b.y, a.z - b.z);
};
inline vec3 operator*(double t, const vec3& v) {
    return vec3(t * v.x, t * v.y, t * v.z);
};
inline vec3 operator/(const vec3& v, double t) {
    return vec3( v.x/t , v.y /t , v.z / t);
};