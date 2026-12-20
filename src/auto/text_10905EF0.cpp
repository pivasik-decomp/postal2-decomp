/* 1 function from 0x10905EF0 to 0x10905EFF, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
};

class C_10905EF0;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_10905EF0;
};

class C_10905EF0 {
public:
    int pad;
    int Index;
    UObject *func_10905EF0(void);
};

UObject *C_10905EF0::func_10905EF0(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
