/* 1 function from 0x10905C10 to 0x10905C71, found by Ghidra. */
#include "common.h"

class FString {
public:
    int v[3];
    __declspec(dllimport) FString& operator=(const FString&);
};

extern "C" void D_1090113B();
extern "C" void D_109012D5();

struct Pair10905C10 {
    int next;
    FString key;
    char value[20];
    Pair10905C10& func_10905C10(const Pair10905C10& src);
};

Pair10905C10& Pair10905C10::func_10905C10(const Pair10905C10& src) {
    next = src.next;
    key = src.key;
    const char* b = src.value;
    char* a = value;
    reinterpret_cast<void (__thiscall*)(void*, const void*)>(&D_1090113B)(a, b);
    *(int*)(a + 0x10) = *(const int*)(b + 0x10);
    reinterpret_cast<void (__thiscall*)(void*)>(&D_109012D5)(a);
    return *this;
}
