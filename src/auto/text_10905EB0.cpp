/* 1 function from 0x10905EB0 to 0x10905EBF, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    T &operator()(int i) { return Data[i]; }
};

class C_10905EB0;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_10905EB0;
};

class C_10905EB0 {
public:
    int pad;
    int Index;
    UObject *func_10905EB0(void);
};

UObject *C_10905EB0::func_10905EB0(void) {
    int idx = Index;
    UObject **objs = UObject::GObjObjects.Data;
    return objs[idx];
}
