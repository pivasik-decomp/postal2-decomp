/* 1 function from 0x10229B50 to 0x10229BA4, found by Ghidra. */
#include "common.h"

#include "common.h"
#include <xmmintrin.h>
struct V{float x,y,z;};
extern const float D_102C0EB0,D_102C2374,D_102BAF34,D_102C2378,D_102DAE40;
float func_10229B50(const V* a,const V* b,const V* c){V d={a->x-b->x,a->y-b->y,a->z-b->z};return c->y*d.y+c->x*d.x+c->z*d.z;}
