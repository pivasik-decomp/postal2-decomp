#include "common.h"

class UClass;
class UObject;
template <class T> class TArray { public: T *Data; int Num; };
class UObject {
public:
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};
struct C {
    UClass *cls;
    int Index;
    void func_10905F40();
};
#pragma optimize("s", on)
void C::func_10905F40() {
    while (++Index < UObject::GObjObjects.Num) {
        UObject *obj = UObject::GObjObjects.Data[Index];
        if (obj && obj->IsA(cls)) return;
    }
}

#pragma optimize("s", off)
