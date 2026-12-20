/* 1 function from 0x1021B1B0 to 0x1021B1BF, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_1021B1B0;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_1021B1B0;
};

class C_1021B1B0 {
public:
    int pad;
    int Index;
    UObject *func_1021B1B0(void);
};

UObject *C_1021B1B0::func_1021B1B0(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
