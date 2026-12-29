/* 1 function from 0x10247D40 to 0x10247D5E, found by Ghidra. */
#include "common.h"

class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticFindObject(UClass* Class, UObject* InOuter, const wchar_t* Name, int ExactClass);
};
class UEnum {
public:
    __declspec(dllimport) static UClass* StaticClass();
};

#pragma optimize("s", on)
void* func_10247D40(void* Outer, const wchar_t* Name, int ExactClass) {
    return UObject::StaticFindObject(UEnum::StaticClass(), (UObject*)Outer, Name, ExactClass);
}
#pragma optimize("", on)
