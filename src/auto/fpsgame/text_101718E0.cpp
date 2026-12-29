#include "common.h"

class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject * __cdecl StaticFindObject(UClass *ObjectClass, UObject *InOuter, const wchar_t *Name, int ExactClass);
};
class UPackage {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
    friend UObject *__cdecl func_101718E0(UObject *Outer, const wchar_t *Name, int ExactClass);
};
UObject *__cdecl func_101718E0(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return UObject::StaticFindObject(&UPackage::PrivateStaticClass, Outer, Name, ExactClass);
}
