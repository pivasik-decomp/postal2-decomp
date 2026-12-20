/* 1 function from 0x102950A0 to 0x102950C9, found by Ghidra. */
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
extern UClass D_103448F8;

UObject *func_102950A0(u32 Size, UObject *InOuter, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_103448F8, InOuter, Name, Flags, NULL, GError, NULL, 0);
}
