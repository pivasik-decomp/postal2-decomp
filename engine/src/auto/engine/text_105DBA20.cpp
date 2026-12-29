/* 1 function from 0x105DBA20 to 0x105DBA48 */
#include "common.h"

class UClass;
class __declspec(dllimport) UObject {
public:
    s32 IsA(UClass* SomeBaseClass) const;
};
class __declspec(dllimport) UClass : public UObject {
public:
    static UClass* StaticClass();
};

extern "C" UClass* __cdecl func_105DBA20(UObject* Src) {
    return Src && Src->IsA(UClass::StaticClass()) ? (UClass*)Src : 0;
}
