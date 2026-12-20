/* 19 functions from 0x101B1000 to 0x101B1F3C, found by Ghidra. */
#include "common.h"
struct C_101B1A30 {
    u8 pad0[0x3c];
    u8 unk3c;
    void func_101B1A30(void);
};


void __stdcall func_101CB358(void *, int, int, int);
void func_101B1B40(void);
void C_101B1A30::func_101B1A30(void) {
    func_101CB358(&unk3c, 0xb4, 8, (int)func_101B1B40);
}

int func_101B1D90(int a0, int a1) {
    return a1;
}

class UClass;
class FName { public: u32 Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static UObject * __cdecl StaticAllocateObject(
        UClass *Class, UObject *InOuter, FName Name, unsigned long Flags,
        UObject *Template, FOutputDevice *Error, UObject *SubobjectRoot, int);
};
__declspec(dllimport) extern FOutputDeviceError *GError;
extern UClass D_101E5CC0;

UObject *func_101B1D60(u32 Size, UObject *InOuter, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_101E5CC0, InOuter, Name, Flags, NULL, GError, NULL, 0);
}
