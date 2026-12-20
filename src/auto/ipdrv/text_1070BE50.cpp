/* 1 function from 0x1070BE50 to 0x1070BE79, found by Ghidra. */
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
extern UClass D_107309F8;

UObject *func_1070BE50(u32 Size, UObject *InOuter, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_107309F8, InOuter, Name, Flags, NULL, GError, NULL, 0);
}
