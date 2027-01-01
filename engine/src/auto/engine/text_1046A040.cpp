/* 6 functions from 0x1046A040 to 0x1046A451, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 25 (0x1046A040) ---
namespace w25_1046A040 {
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
    void ev(const FString& s, FName n);
};
void UObject::ev(const FString& s, FName n) {
    EvParms Parms;
    Parms.S = s;
    Parms.N = n;
    ProcessEvent(FindFunctionChecked(G_EventName, 0), &Parms, 0);
}
}

// --- repacked from Worker 4 tcc Wave 25 (0x1046A110) ---
namespace w25_1046A110 {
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
    void ev(const FString& s, FName n);
};
void UObject::ev(const FString& s, FName n) {
    EvParms Parms;
    Parms.S = s;
    Parms.N = n;
    ProcessEvent(FindFunctionChecked(G_EventName, 0), &Parms, 0);
}
}
// --- repacked from Worker 4 tcc Wave 35 (0x1046A2A0) ---
namespace w35_1046A2A0 {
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
    void ev(const FString& s) {
        struct { FString S; } Parms;
        Parms.S = s;
        ProcessEvent(FindFunctionChecked(NAME_Ev), &Parms);
    }
};
void call_ev(D* d, const FString& s) { d->ev(s); }
}
// --- repacked from Worker 4 tcc Wave 35 (0x1046A1E0) ---
namespace w35_1046A1E0 {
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
    void ev(const FString& s, unsigned char b, int a) {
        struct { FString S; unsigned char B; int A; } Parms;
        Parms.S = s;
        Parms.B = b;
        Parms.A = a;
        ProcessEvent(FindFunctionChecked(NAME_Ev), &Parms);
    }
};
void call_ev(D* d, const FString& s, unsigned char b, int a) { d->ev(s, b, a); }
}
