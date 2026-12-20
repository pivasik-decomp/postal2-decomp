/* 1 function from 0x11012850 to 0x1101285F, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_11012850;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_11012850;
};

class C_11012850 {
public:
    int pad;
    int Index;
    UObject *func_11012850(void);
};

UObject *C_11012850::func_11012850(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
