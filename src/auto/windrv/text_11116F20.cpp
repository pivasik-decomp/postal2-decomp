/* 1 function from 0x11116F20 to 0x11116F3A, found by Ghidra. */
#include "common.h"

struct PointW7{int x,y;PointW7(){}};
struct RectW7{int l,t,r,b;PointW7 func_11116F20();};
#pragma optimize("y",off)
PointW7 RectW7::func_11116F20(){PointW7 p;p.x=r-l;p.y=b-t;return p;}
#pragma optimize("",on)
