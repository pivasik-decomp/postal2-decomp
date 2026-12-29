/* 1 function from 0x1090AF60 to 0x1090AFB5, found by Ghidra. */
#include "common.h"

struct Vec3 {float x,y,z;};
__declspec(dllimport) double appSqrt(double);
extern "C" float func_1090AF60(const float* first, const float* second) {
    float dx=second[0]-first[0], dy=second[1]-first[1], dz=second[2]-first[2];
    return (float)appSqrt((double)(dy*dy+dx*dx+dz*dz));
}
