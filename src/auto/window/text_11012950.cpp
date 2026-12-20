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
    void func_11012950();
};
void C::func_11012950() {
    for (;;) {
        ++Index;
        int idx = Index;
        if (idx >= UObject::GObjObjects.Num) return;
        UObject *obj = UObject::GObjObjects.Data[idx];
        if (obj && obj->IsA(cls)) return;
    }
}
