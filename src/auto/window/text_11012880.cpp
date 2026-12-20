/* 1 function from 0x11012880 to 0x1101288F, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_11012880;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_11012880;
};

class C_11012880 {
public:
    int pad;
    int Index;
    UObject *func_11012880(void);
};

UObject *C_11012880::func_11012880(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
