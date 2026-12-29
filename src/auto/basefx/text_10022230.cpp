/* 1 function from 0x10022230 to 0x1002228E, found by Ghidra. */
#include "common.h"

extern "C" void* __fastcall func_10022230(void* self, void*, float value, unsigned int id)
{
    unsigned int* p = static_cast<unsigned int*>(self);
    p[0] = id;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    *reinterpret_cast<float*>(p + 9) = value;
    p[10] = 0xffffffffu;
    p[11] = 0;
    return self;
}
