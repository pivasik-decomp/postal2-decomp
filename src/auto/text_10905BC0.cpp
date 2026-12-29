/* 1 function from 0x10905BC0 to 0x10905C00, found by Ghidra. */
#include "common.h"

class FString {
public:
    int v[3];
    __declspec(dllimport) FString& operator=(const FString&);
};

struct S10905BC0 {
    int a;
    FString b;
    FString c;
    S10905BC0& func_10905BC0(const S10905BC0& src);
};

S10905BC0& S10905BC0::func_10905BC0(const S10905BC0& src) {
    a = src.a;
    b = src.b;
    c = src.c;
    return *this;
}
