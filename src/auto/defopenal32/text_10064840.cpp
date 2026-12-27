/* 9 functions from 0x10064840 to 0x10065620, found by Ghidra. */
#include "common.h"

struct AudioVec{float x,y,z;};void func_10064AE0(const AudioVec* a,const AudioVec* b,AudioVec* out){out->x=b->z*a->y-a->z*b->y;out->y=a->z*b->x-a->x*b->z;out->z=a->x*b->y-b->x*a->y;}

float func_10064B20(const AudioVec* a,const AudioVec* b){return a->z*b->z+a->y*b->y+a->x*b->x;}

extern const double D_1006D2A0;union DoubleBits {double fp; int words[2];};int func_10064A80(float x){DoubleBits u;u.fp=x+D_1006D2A0;return u.words[0];}

int func_10064AA0(float x){DoubleBits u;u.fp=x+D_1006D2A0;int v=u.words[0];if(v>32767)return 32767;if(v<-32768)return -32768;return v;}
