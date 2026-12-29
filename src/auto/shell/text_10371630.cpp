/* 1 function from 0x10371630 to 0x10371659, found by Ghidra. */
#include "common.h"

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
extern "C" UClass D_10388260;

extern "C" UObject *func_10371630(u32 Size, UObject *InOuter, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_10388260, InOuter, Name, Flags, NULL, GError, NULL, 0);
}
