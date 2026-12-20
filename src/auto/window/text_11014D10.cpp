/* 1 function from 0x11014D10 to 0x11014D22, found by Ghidra. */
#include "common.h"

class FArchive;
class FArray {
public:
    __declspec(dllimport) void __thiscall CountBytes(FArchive &Ar, int Count);
};

class C_11014D10 : public FArray {
public:
    void func_11014D10(FArchive &Ar);
};

void C_11014D10::func_11014D10(FArchive &Ar) {
    CountBytes(Ar, 4);
}
