/* 1 function from 0x10228110 to 0x10228153, found by Ghidra. */
#include "common.h"

extern int D_102021FD;
extern int D_10202577;

class FArray {
public:
    void *Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int __thiscall Add(int Count, int ElementSize);
};

class FTransactionBase {
public:
    virtual void SaveObject(void *) = 0;
    virtual void SaveArray(void *Owner, FArray *Array, int Index, int Count, int Oper, int ElementSize, void *Serialize, void *Destruct) = 0;
};
__declspec(dllimport) extern FTransactionBase *GUndo;

class C_10228110 : public FArray {
public:
    void *Owner;
    int func_10228110(int Count);
};

#pragma optimize("s", on)
int C_10228110::func_10228110(int Count) {
    int Index = Add(Count, 8);
    if (GUndo) {
        GUndo->SaveArray(Owner, this, Index, Count, 1, 8, &D_102021FD, &D_10202577);
        return Index;
    }
    return Index;
}
#pragma optimize("", on)
