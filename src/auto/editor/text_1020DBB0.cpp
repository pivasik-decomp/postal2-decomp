/* 1 function from 0x1020DBB0 to 0x1020DC04, found by Ghidra. */
#include "common.h"

#include "common.h"
struct FVector{float x,y,z;};struct FRotator{int pitch,yaw,roll;};extern int D_102B9B48;
struct Copy{int vt;unsigned f0:1,f1:1;int value;FVector vec;int pad18;FRotator rot;Copy* func_1020DBB0(const Copy&);};Copy* Copy::func_1020DBB0(const Copy& other){f0=other.f0;f1=other.f1;value=other.value;vec=other.vec;pad18=other.pad18;rot=other.rot;return this;}
