/* 1 function from 0x10171B30 to 0x10171B6F, found by Ghidra. */
#include "common.h"

struct DotControllerDataW27{char pad[0x3f8];unsigned field3f8;unsigned flag3fc:1;unsigned:31;};
class DotControllerBaseW27{public:void* func_101725B0(const void*);};
extern int D_1018B1D4;

DotControllerDataW27* __fastcall func_10171B30(DotControllerDataW27* self,void*,const DotControllerDataW27* other){reinterpret_cast<DotControllerBaseW27*>(self)->func_101725B0(other);*reinterpret_cast<int*>(self)=(int)&D_1018B1D4;self->field3f8=other->field3f8;self->flag3fc=other->flag3fc;return self;}
