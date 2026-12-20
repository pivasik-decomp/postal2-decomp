/* 1 function from 0x1023C2B0 to 0x1023C2C5, found by Ghidra. */
#include "common.h"

class UClass {};
class UObject {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UMaterial {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
struct C {
    void D_10201E92(UClass *);
    C *func_1023C2B0();
};
C *C::func_1023C2B0() {
    D_10201E92(UMaterial::StaticClass());
    return this;
}
