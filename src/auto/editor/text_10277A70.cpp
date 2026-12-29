#include "common.h"

extern "C" void* __cdecl D_1020359E(void* dst, const void* src, int count);

class __declspec(dllimport) FMemStack {
public:
    unsigned char* PushBytes(int AllocSize, int Align);
};

extern __declspec(dllimport) FMemStack GMem;

class __declspec(dllimport) FMemMark {
public:
    int a, b, c;
    FMemMark(FMemStack& Stack);
    void Pop();
};

template<class T> class __declspec(dllimport) TArray {
public:
    int Data, ArrayNum, ArrayMax;
    T& operator()(int i);
};

template<class T> class __declspec(dllimport) TArray2 {
public:
    int Data, ArrayNum, ArrayMax;
    T& operator()(int i);
};

template<class T> class __declspec(dllimport) TArray3 {
public:
    int Data, ArrayNum, ArrayMax;
    T& operator()(int i);
};

template<class T> class __declspec(dllimport) TArray4 {
public:
    int Data, ArrayNum, ArrayMax;
    T& operator()(int i);
};

extern __declspec(dllimport) void* __cdecl appMemmove(void* Dest, const void* Src, int Count);

struct Obj {
    char pad_00[0x48];
    TArray<unsigned char> Data;
};

struct Self {
    char pad_00[0x98];
    Obj* pObj;
};

struct Param {
    char pad_00[0x0C];
    int Offset;
};

extern "C" void __fastcall func_10277A70(Self* self, int, Param* a, Param* b) {
    FMemMark Mark(GMem);
    int tailLen = self->pObj->Data.ArrayNum - b->Offset;
    int moveLen = b->Offset - a->Offset;
    unsigned char* buf = GMem.PushBytes(tailLen, 8);
    D_1020359E(buf, &self->pObj->Data(b->Offset), tailLen);
    appMemmove(
        &((TArray2<unsigned char>&)self->pObj->Data)(a->Offset + tailLen),
        &((TArray3<unsigned char>&)self->pObj->Data)(a->Offset),
        moveLen);
    D_1020359E(&((TArray4<unsigned char>&)self->pObj->Data)(a->Offset), buf, tailLen);
    Mark.Pop();
}
