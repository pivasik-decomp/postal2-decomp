/* 19 functions from 0x101B1000 to 0x101B1F3C, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"
#include "transfer_malloc.h"
struct C_101B1A30 {
    u8 pad0[0x3c];
    u8 unk3c;
    void func_101B1A30(void);
};


void __stdcall func_101CB358(void *, int, int, int);
void func_101B1B40(void);
void __fastcall func_101B1980(FArray *self) {
    extern const char D_101CE43C[], D_101CE600[], D_101CE610[];
    ArrayCleanup cleanup = {self};
    int count = self->count;
    if (count < 0) appFailAssert(D_101CE600, D_101CE43C, 529);
    if (count > self->count) appFailAssert(D_101CE610, D_101CE43C, 530);
    self->Remove(0, count, 16);
}

void C_101B1A30::func_101B1A30(void) {
    func_101CB358(&unk3c, 0xb4, 8, (int)func_101B1B40);
}

int func_101B1D90(int a0, int a1) {
    return a1;
}

void func_101B1DA0(void *p) {
    GMalloc->Free(p);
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
