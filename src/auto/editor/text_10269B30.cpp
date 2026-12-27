/* 1 function from 0x10269B30 to 0x10269C1F, found by Ghidra. */
#include "common.h"

struct Q{float x,y,z,w;};void func_10269B30(Q* a,const Q* b){float dx=a->x-b->x,dy=a->y-b->y,dz=a->z-b->z,dw=a->w-b->w;float sx=a->x+b->x,sy=a->y+b->y,sz=a->z+b->z,sw=a->w+b->w;if(dx*dx+dy*dy+dz*dz+dw*dw>sx*sx+sy*sy+sz*sz+sw*sw){a->x=-a->x;a->y=-a->y;a->z=-a->z;a->w=-a->w;}}
