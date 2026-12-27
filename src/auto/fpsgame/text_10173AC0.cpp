/* 1 function from 0x10173AC0 to 0x10173AF9, found by Ghidra. */
#include "common.h"

struct DotControllerDataW27{char pad[0x3f8];unsigned field3f8;unsigned flag3fc:1;unsigned:31;};
class DotControllerBaseW27{public:void* func_10174280(const void*);};

DotControllerDataW27* __fastcall func_10173AC0(DotControllerDataW27* self,void*,const DotControllerDataW27* other){reinterpret_cast<DotControllerBaseW27*>(self)->func_10174280(other);self->field3f8=other->field3f8;self->flag3fc=other->flag3fc;return self;}
