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
        int idx = Index;
        if (idx >= UObject::GObjObjects.Num) return;
        if (UObject::GObjObjects.Data[idx] != 0 &&
            UObject::GObjObjects.Data[idx]->IsA(cls)) return;
    }
}
#pragma optimize("s", off)
