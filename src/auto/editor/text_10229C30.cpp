/* 1 function from 0x10229C30 to 0x10229C8E, found by Ghidra. */
#include "common.h"

struct V{float x,y,z;};extern float D_102C0E90,D_102C0E44;int func_10229C30(const V* a,const V* b){float d=a->x-b->x;if(!(d>D_102C0E90&&D_102C0E44>d))return 0;d=a->y-b->y;if(!(d>D_102C0E90&&D_102C0E44>d))return 0;d=a->z-b->z;if(!(d>D_102C0E90&&D_102C0E44>d))return 0;return 1;}
