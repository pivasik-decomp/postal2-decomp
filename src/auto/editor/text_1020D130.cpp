/* 1 function from 0x1020D130 to 0x1020D159, found by Ghidra. */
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
extern UClass D_1033EEF8;

UObject *func_1020D130(u32 Size, UObject *InOuter, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_1033EEF8, InOuter, Name, Flags, NULL, GError, NULL, 0);
}
