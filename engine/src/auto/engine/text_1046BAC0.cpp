/* 2 functions from 0x1046BAC0 to 0x1046BB91, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 35 (0x1046BAC0) ---
namespace w35_1046BAC0 {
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
    void ev(int a, const FString& s) {
        struct { int A; FString S; } Parms;
        Parms.A = a;
        Parms.S = s;
        ProcessEvent(FindFunctionChecked(NAME_Ev), &Parms);
    }
};
void call_ev(D* d, int a, const FString& s) { d->ev(a, s); }
}
