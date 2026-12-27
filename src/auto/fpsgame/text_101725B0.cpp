/* 1 function from 0x101725B0 to 0x10172706, found by Ghidra. */
#include "common.h"

class AAIController{public:__declspec(dllimport) AAIController(const AAIController&);};extern int D_1018B05C;inline void* operator new(unsigned int,void* p){return p;}
struct DotCtrlW27{char body[0x3b8];unsigned f0,f1,f2,f3,f4,f5;unsigned b0:1,b1:1,b2:1,b3:1,b4:1,b5:1;unsigned:26;unsigned g0,g1,g2,g3,g4,g5,g6;unsigned flag:1;unsigned:31;unsigned end;};
DotCtrlW27* __fastcall func_101725B0(DotCtrlW27* self,void*,const DotCtrlW27*o){__assume(self);new(self) AAIController(*(const AAIController*)o);*(int*)self=(int)&D_1018B05C;self->f0=o->f0;self->f1=o->f1;self->f2=o->f2;self->f3=o->f3;self->f4=o->f4;self->f5=o->f5;self->b0=o->b0;self->b1=o->b1;self->b2=o->b2;self->b3=o->b3;self->b4=o->b4;self->b5=o->b5;self->g0=o->g0;self->g1=o->g1;self->g2=o->g2;self->g3=o->g3;self->g4=o->g4;self->g5=o->g5;self->g6=o->g6;self->flag=o->flag;self->end=o->end;return self;}
