/* 29 functions from 0x10001000 to 0x10001FEC, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_1000D3FC[];
extern const char D_1000D504[];
extern const char D_1000D514[];

class FArray {
public:
    void *Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FArray(void);
    __declspec(dllimport) void __thiscall Remove(int Index, int Count, int ElementSize);
};

class C_10001770 : public FArray {
public:
    ~C_10001770(void);
};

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
extern UClass D_100151C8;

#pragma optimize("t", off)
UObject *_func_10001960(u32 Size, UObject *InOuter, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_100151C8, InOuter, Name, Flags, NULL, GError, NULL, 0);
}
#pragma optimize("", on)
int func_10001990(int a0, int a1) {
    return a1;
}
