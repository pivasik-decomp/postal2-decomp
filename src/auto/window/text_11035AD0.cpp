/* 1 function from 0x11035AD0 to 0x11035B01, found by Ghidra. */
#include "common.h"

struct Sub_35AD0 {
    void* pad[0x3A];
    virtual void vf_E8(int);
};

extern "C" int D_1104DAFC;

class Obj_11035AD0 {
public:
    unsigned char pad[0x4C];
    Sub_35AD0* f4C;
    void func_11035AD0(int code);
};

void Obj_11035AD0::func_11035AD0(int code) {
    if ((short)code != 3) {
        f4C->vf_E8(code);
        throw (const wchar_t*)&D_1104DAFC;
    }
}
