#include "common.h"

class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject * __cdecl StaticFindObjectChecked(UClass *ObjectClass, UObject *InOuter, const wchar_t *Name, int ExactClass);
};
class UClass {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
    friend UObject *__cdecl func_10171900(UObject *Outer, const wchar_t *Name, int ExactClass);
};
UObject *__cdecl func_10171900(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return UObject::StaticFindObjectChecked(&UClass::PrivateStaticClass, Outer, Name, ExactClass);
}
