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
    for (;;) {
        ++Index;
        if (Index >= UObject::GObjObjects.Num) return;
        if (UObject::GObjObjects.Data[Index] != 0 &&
            UObject::GObjObjects.Data[Index]->IsA(cls)) return;
    }
}
#pragma optimize("s", off)
