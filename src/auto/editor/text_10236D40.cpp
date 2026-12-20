/* 1 function from 0x10236D40 to 0x10236D4F, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_10236D40;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_10236D40;
};

class C_10236D40 {
public:
    int pad;
    int Index;
    UObject *func_10236D40(void);
};

UObject *C_10236D40::func_10236D40(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
