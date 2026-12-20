/* 1 function from 0x110128F0 to 0x110128FF, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_110128F0;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_110128F0;
};

class C_110128F0 {
public:
    int pad;
    int Index;
    UObject *func_110128F0(void);
};

UObject *C_110128F0::func_110128F0(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
