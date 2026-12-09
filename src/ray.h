#pragma once
#include "vec3.h"

class ray {
public:
	vec3 yon;
	vec3 baslangic;
	ray(){}
	ray(const vec3& baslangic, const vec3& yon) {
		this->baslangic = baslangic;
		this->yon = yon;




	}
	vec3 at(double t) const {
		return baslangic + t*yon;
	}
};


