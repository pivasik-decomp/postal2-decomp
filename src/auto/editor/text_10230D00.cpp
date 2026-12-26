/* 1 function from 0x10230D00 to 0x10230D55, found by Ghidra. */
#include "common.h"

struct Vec3 {float x,y,z;};
__declspec(dllimport) double appSqrt(double);
float func_10230D00(const float* first, const float* second) {
    float dx=second[0]-first[0], dy=second[1]-first[1], dz=second[2]-first[2];
    return (float)appSqrt((double)(dy*dy+dx*dx+dz*dz));
}
