/* 2 functions from 0x1046C870 to 0x1046C95D, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 35 (0x1046C870) ---
namespace w35_1046C870 {
struct FName { int idx; };
extern FName NAME_Ev;
struct UFunction;
struct FString {
    int a, b, c;
    __declspec(dllimport) FString();
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString& operator=(const FString&);
};
struct UObject {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void* = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int = 0);
};
struct D : UObject {
    void ev(const FString& s, int a) {
        struct { FString S; int A; } Parms;
        Parms.S = s;
        Parms.A = a;
        ProcessEvent(FindFunctionChecked(NAME_Ev), &Parms);
    }
};
void call_ev(D* d, const FString& s, int a) { d->ev(s, a); }
}
