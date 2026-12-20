/* 1 function from 0x10217690 to 0x1021769F, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_10217690;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_10217690;
};

class C_10217690 {
public:
    int pad;
    int Index;
    UObject *func_10217690(void);
};

UObject *C_10217690::func_10217690(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
