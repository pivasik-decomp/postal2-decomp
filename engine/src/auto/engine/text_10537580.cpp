/* 10 functions from 0x10537580 to 0x10538510, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 30 (0x105381C0) ---
namespace w30_105381C0 {
#pragma pack(push, 4)
struct FString {
    __declspec(dllimport) FString();
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString& operator=(const wchar_t*);
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct S537 {
    FString name;
    int f0c, f10, f14, f18, f1c, f20, f24, f28;
    S537();
};
S537::S537() {
    f0c = 2;
    f10 = 0x4f;
    f14 = 0xf;
    f18 = 0x46;
    f1c = 4;
    f20 = 0;
    f24 = 0;
    f28 = 1;
    name = L"Default";
}
#pragma pack(pop)
}

// --- repacked from Worker 4 tcc Wave 34 (0x10538350) ---
namespace w34_10538350 {
struct __declspec(dllimport) FString { int d[3]; ~FString(); };
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    ~FArray();
    void Empty(int ElSize, int Slack = 0);
};
struct El_538350 {
    FString s;
    char pad[0x20];
    ~El_538350() {}
};
struct Arr_538350 : FArray {
    void Remove(int i, int n);
    void Empty() {
        for (int i = 0; i < ArrayNum; ++i)
            ((El_538350*)Data)[i].~El_538350();
        FArray::Empty(0x2c, 0);
    }
    ~Arr_538350() { Remove(0, ArrayNum); }
};
struct W_538350 {
    int p0;
    Arr_538350 a;
    ~W_538350();
};
W_538350::~W_538350() { a.Empty(); }
}

// --- repacked from Worker 4 tcc Wave 59 (0x10538420) ---
namespace w59_10538420 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FString {
    unsigned char pad[0xc];
    __declspec(dllimport) FString(const FString& O);
    __declspec(dllimport) ~FString();
};
struct Arr {
    void Remove(int idx, int count);
};
struct S {
    unsigned char pad[4];
    Arr arr;
    int find(FString s);
    void f(FString s);
};
void S::f(FString s) {
    try {
        int i = find(s);
        if (i != -1)
            arr.Remove(i, 1);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
