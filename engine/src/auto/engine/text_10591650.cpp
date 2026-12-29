/* 1 function from 0x10591650 to 0x10591678 */
#include "common.h"

class UClass;
class __declspec(dllimport) UObject {
public:
    s32 IsA(UClass* SomeBaseClass) const;
};
class __declspec(dllimport) UPackage : public UObject {
public:
    static UClass* StaticClass();
};

extern "C" UPackage* __cdecl func_10591650(UObject* Src) {
    return Src && Src->IsA(UPackage::StaticClass()) ? (UPackage*)Src : 0;
}
