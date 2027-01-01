/* 2 functions from 0x10456A20 to 0x10456B25, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 36 (0x10456A20) ---
namespace w36_10456A20 {
struct FTransactionBase {
    virtual void v0();
    virtual void SaveArray(int, struct FArray*, int, int, int, int, void(*)(void*, void*), void(*)(void*, void*));
};
extern __declspec(dllimport) FTransactionBase* GUndo;
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Dummy;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
};
void ser1(void*, void*);
void ser2(void*, void*);
struct Sub { ~Sub(); };
struct Elem {
    char pad[0x20];
    Sub s;
    char pad2[0x1f];
    ~Elem() {}
};
struct TArr : FArray {
    void Empty(int Slack = 0) {
        if (GUndo)
            GUndo->SaveArray(Dummy, this, 0, ArrayNum, -1, sizeof(Elem), ser1, ser2);
        for (int i = 0; i < ArrayNum; i++)
            ((Elem*)Data)[i].~Elem();
        FArray::Empty(sizeof(Elem), Slack);
    }
};
void call_empty(TArr* a, int s) { a->Empty(s); }
}
