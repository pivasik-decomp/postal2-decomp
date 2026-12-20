/* 1 function from 0x10248640 to 0x10248652, found by Ghidra. */
#include "common.h"

class FArchive;
class FArray {
public:
    __declspec(dllimport) void __thiscall CountBytes(FArchive &Ar, int Count);
};

class C_10248640 : public FArray {
public:
    void func_10248640(FArchive &Ar);
};

void C_10248640::func_10248640(FArchive &Ar) {
    CountBytes(Ar, 4);
}
