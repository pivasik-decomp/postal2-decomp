/* 1 function from 0x1024DD00 to 0x1024DD0F, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_1024DD00;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_1024DD00;
};

class C_1024DD00 {
public:
    int pad;
    int Index;
    UObject *func_1024DD00(void);
};

UObject *C_1024DD00::func_1024DD00(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
