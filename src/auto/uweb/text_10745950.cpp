/* 1 function from 0x10745950 to 0x107459AC, found by Ghidra. */
#include "common.h"

class __declspec(dllimport) FString {
public:
    FString(const wchar_t*);
    ~FString();
private:
    char pad[12];
};

class __declspec(dllimport) FString1 {
public:
    FString1(const wchar_t*);
    ~FString1();
private:
    char pad[12];
};

struct Pair {
    int f0;
    FString a;
    FString1 b;
    Pair(const wchar_t* x, const wchar_t* y);
};

Pair::Pair(const wchar_t* x, const wchar_t* y) : a(x), b(y) {}
