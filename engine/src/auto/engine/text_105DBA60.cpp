/* 1 function from 0x105DBA60 to 0x105DBA88 */
#include "common.h"

class UClass;
class __declspec(dllimport) UObject {
public:
    s32 IsA(UClass* SomeBaseClass) const;
};
class __declspec(dllimport) UProperty : public UObject {
public:
    static UClass* StaticClass();
};

extern "C" UProperty* __cdecl func_105DBA60(UObject* Src) {
    return Src && Src->IsA(UProperty::StaticClass()) ? (UProperty*)Src : 0;
}
