/* 1 function from 0x110127D0 to 0x110127E2, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    int Num;
};

class C_110127D0;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_110127D0;
};

class C_110127D0 {
public:
    int pad;
    int Index;
    bool func_110127D0(void);
};

bool C_110127D0::func_110127D0(void) {
    int idx = Index;
    return idx < UObject::GObjObjects.Num;
}
