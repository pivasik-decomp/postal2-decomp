#include "common.h"

class UFunction;
class FName { public: int Index; };
class __declspec(dllimport) FString0 {
public: FString0(); ~FString0(); FString0& operator=(const FString0&); int a, b, c;
};
class __declspec(dllimport) FString1 {
public: FString1(); ~FString1(); FString1& operator=(const FString1&); int a, b, c;
};
class __declspec(dllimport) FString2 {
public: FString2(); ~FString2(); FString2& operator=(const FString2&); int a, b, c;
};
extern "C" FName D_1030B7DC;
class __declspec(dllimport) UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void*);
    UFunction* FindFunctionChecked(FName, int);
};
class Sub : public UObject {
public: int Event(int a, const FString0& s0, const FString1& s1, const FString2& s2);
};
struct Parms { int a; FString0 s0; FString1 s1; FString2 s2; int ret; };
int Sub::Event(int a, const FString0& s0, const FString1& s1, const FString2& s2) {
    Parms p;
    p.ret = 0;
    p.a = a;
    p.s0 = s0;
    p.s1 = s1;
    p.s2 = s2;
    ProcessEvent(FindFunctionChecked(D_1030B7DC, 0), &p, 0);
    return p.ret;
}
