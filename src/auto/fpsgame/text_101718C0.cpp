#include "common.h"

class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject * __cdecl StaticFindObject(UClass *ObjectClass, UObject *InOuter, const wchar_t *Name, int ExactClass);
};
class ULevel {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
    friend UObject *__cdecl func_101718C0(UObject *Outer, const wchar_t *Name, int ExactClass);
};
UObject *__cdecl func_101718C0(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return UObject::StaticFindObject(&ULevel::PrivateStaticClass, Outer, Name, ExactClass);
}
