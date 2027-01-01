/* 2 functions from 0x10469CE0 to 0x10469E02, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 25 (0x10469CE0) ---
namespace w25_10469CE0 {
struct FString {
    __declspec(dllimport) FString();
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString& operator=(const FString&);
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct FName {
    __declspec(dllimport) FName();
    int Index;
};
struct UFunction;
struct EvParms {
    int A;
    FString S;
    FName N;
};
extern FName G_EventName;
struct UObject {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void*);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int);
    void ev(int a, const FString& s, FName n);
};
void UObject::ev(int a, const FString& s, FName n) {
    EvParms Parms;
    Parms.A = a;
    Parms.S = s;
    Parms.N = n;
    ProcessEvent(FindFunctionChecked(G_EventName, 0), &Parms, 0);
}
}
