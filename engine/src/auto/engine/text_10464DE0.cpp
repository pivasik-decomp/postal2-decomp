/* 9 functions from 0x10464DE0 to 0x10465BEC, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 10 (0x10465B40) ---
namespace repack_10465B40 {
extern "C" {
    extern const char D_10640A50[];
    extern const char D_10640A5C[];
    extern const char D_10640A70[];
    extern const char D_10640510[];
    void __fastcall func_105382F0(void*);
}
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
struct Elem_10465B40 {
    char pad[44];
    ~Elem_10465B40() { func_105382F0(this); }
};
struct TArr_10465B40 : public FArray {
    void func_10465B40(int Index, int Count);
};
void TArr_10465B40::func_10465B40(int Index, int Count) {
    if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
    if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
    if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
    for (int i = Index; i < Index + Count; i++)
        (&((Elem_10465B40*)Data)[i])->~Elem_10465B40();
    Remove(Index, Count, sizeof(Elem_10465B40));
}
}

// --- repacked from Worker 4 tcc Wave 23 (0x104654D0) ---
namespace w23_104654D0 {
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
struct Inner {
    char pad[48];
    void dtor();
    ~Inner() { dtor(); }
};
struct Elem {
    int id;
    Inner m;
};
struct TArr : public FArray {
    void RemoveIt(int Index, int Count);
};
void TArr::RemoveIt(int Index, int Count) {
    if (Index < 0) appFailAssert("i>=0", "f", 0x210);
    if (Index > ArrayNum) appFailAssert("i<=ArrayNum", "f", 0x211);
    if (Index + Count > ArrayNum) appFailAssert("i+Count<=ArrayNum", "f", 0x212);
    for (int i = Index; i < Index + Count; i++) {
        ((Elem*)Data)[i].~Elem();
    }
    FArray::Remove(Index, Count, 0x34);
}
}

// --- repacked from Worker 4 tcc Wave 78 (0x104655F0) ---
namespace w78_104655F0 {
typedef int INT;
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    __declspec(dllimport) ~FArray();
    __declspec(dllimport) void Remove(INT Index, INT Count, INT ElementSize);
};

struct FMatrix {
    char pad[0x40];
    __declspec(dllimport) ~FMatrix();
};

struct Inner2 {
    char pad[0x0c];
    ~Inner2();
};

struct SubArr : public FArray {
    void Remove(INT Index, INT Count);
    ~SubArr() { Remove(0, ArrayNum); }
};

struct Elem {
    char pad0[0x28];
    FMatrix M;
    char pad1[0x8c - 0x28 - sizeof(FMatrix)];
    SubArr A;
    Inner2 I2;
};

template<class T> struct TArray : public FArray {
    void Remove(INT Index, INT Count = 1) {
        if (Index < 0) appFailAssert("Index>=0", "UnTemplate.h", 0x210);
        if (Index > ArrayNum) appFailAssert("Index<=ArrayNum", "UnTemplate.h", 0x211);
        if (Index + Count > ArrayNum) appFailAssert("Index+Count<=ArrayNum", "UnTemplate.h", 0x212);
        for (INT i = Index; i < Index + Count; i++)
            ((T*)Data)[i].~T();
        FArray::Remove(Index, Count, sizeof(T));
    }
};

void __fastcall test_104655F0(TArray<Elem>* self, int, INT Index, INT Count) {
    self->Remove(Index, Count);
}
} // namespace w78_104655F0
