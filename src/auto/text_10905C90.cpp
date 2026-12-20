/* 1 function from 0x10905C90 to 0x10905CA2, found by Ghidra. */
#include "common.h"

template <class T>
class TArray {
public:
    T *Data;
    int Num;
};

class C_10905C90;

class UObject {
    __declspec(dllimport) static TArray<UObject *> GObjObjects;
    friend class C_10905C90;
};

class C_10905C90 {
public:
    int pad;
    int Index;
    bool func_10905C90(void);
};

bool C_10905C90::func_10905C90(void) {
    int idx = Index;
    return idx < UObject::GObjObjects.Num;
}
