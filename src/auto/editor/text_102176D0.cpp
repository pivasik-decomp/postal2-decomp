/* 1 function from 0x102176D0 to 0x102176DF, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_102176D0;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_102176D0;
};

class C_102176D0 {
public:
    int pad;
    int Index;
    UObject *func_102176D0(void);
};

UObject *C_102176D0::func_102176D0(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
