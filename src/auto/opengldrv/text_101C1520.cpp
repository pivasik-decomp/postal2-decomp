/* 26 functions from 0x101C1520 to 0x101C246D, found by Ghidra. */
#include "common.h"

class UClass;
class UTerrainMaterial {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};
struct C_101C2060 {
    char pad0[0x24];
    int unk24;
    int func_101C2060(void);
};

struct C_101C1EE0 {
    C_101C1EE0* func_101C1EE0(void);
};


UTerrainMaterial *func_101C1580(UObject *Src) {
    return Src && Src->IsA(UTerrainMaterial::StaticClass()) ? (UTerrainMaterial *)Src : NULL;
}

C_101C1EE0* C_101C1EE0::func_101C1EE0(void) {
    return this;
}

void func_101C1EF0(void) {
    int func_101C7600(...);
    func_101C7600();
}

int C_101C2060::func_101C2060(void) {
    return unk24;
}

