/* 1 function from 0x1024DC80 to 0x1024DC8F, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_1024DC80;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_1024DC80;
};

class C_1024DC80 {
public:
    int pad;
    int Index;
    UObject *func_1024DC80(void);
};

UObject *C_1024DC80::func_1024DC80(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
