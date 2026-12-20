/* 1 function from 0x10217670 to 0x10217682, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    int Num;
};

class C_10217670;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_10217670;
};

class C_10217670 {
public:
    int pad;
    int Index;
    bool func_10217670(void);
};

bool C_10217670::func_10217670(void) {
    int idx = Index;
    return idx < UObject::GObjObjects.Num;
}
