/* 5 functions from 0x104E4830 to 0x104E4DE9, found by Ghidra. */
#include "common.h"

// --- repacked from cc26_ev_wrappers.cpp (0x104E4830) ---
class FName {
public:
    __declspec(dllimport) FName();
};

class FString {
public:
    char pad[0x0c];
    __declspec(dllimport) FString();
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString& operator=(const FString& Other);
};

class UFunction;

class UObject {
public:
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0) {}
    __declspec(dllimport) UFunction* FindFunctionChecked(FName N, int Global = 0);

    __declspec(noinline) void eventA(int a, const FString& b, FName c) {
        struct {
            int a;
            FString b;
            FName c;
        } Parms;
        Parms.a = a;
        Parms.b = b;
        Parms.c = c;
        ProcessEvent(FindFunctionChecked(g_Name, 0), &Parms, 0);
    }

    __declspec(noinline) void eventB(const FString& b, FName c) {
        struct {
            FString b;
            FName c;
        } Parms;
        Parms.b = b;
        Parms.c = c;
        ProcessEvent(FindFunctionChecked(g_Name, 0), &Parms, 0);
    }

    __declspec(dllimport) static FName g_Name;
};

void force_ev(UObject* o, int a, const FString& b, FName c) {
    o->eventA(a, b, c);
    o->eventB(b, c);
}
